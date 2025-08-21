#include <iostream>
#include <vector>

template <typename T, typename F>
size_t count_if(const std::vector<T>& v, F cond) {
    size_t count = 0;
    for (int i = 0; i < v.size(); ++i) {
        if (cond(v[i])) {
            ++count;
        }
    }

    return count;
}

int main() {
    std::vector<int> vec{1, 2, 3, 1, 5};

    auto equal_one = [](auto num) {return num == 1;};
    auto odd = [](auto num) {return (num % 2 == 0);};

    std::cout << count_if(vec, equal_one) << std::endl << count_if(vec, odd) << std::endl;

    return 0;
}