#include <iostream>
#include <vector>

template <typename T, typename F>
void sort(std::vector<T>& vec, F cond) {

    for (int i = 0; i < vec.size() - 1; ++i) {
        for (int j = 0; j < vec.size() - 1 - i; ++j) {
            if (cond(vec[j], vec[j + 1])) {
                std::swap(vec[j], vec[j + 1]);
            }
        }
    }
}

int main() {
    std::vector<std::pair<int, std::string>> v{{3, "Hello"}, {2, "Goodbye"}, {1, "Hello"}, {2, "Chtoto"}};

    auto pair_cond = [](const std::pair<int, std::string&> p1, const std::pair<int, std::string> p2) {
        if (p1.first == p2.first) {
            return p1.second > p2.second;
        }
        return (p1.first > p2.first);
    };
    sort(v, pair_cond);

    for (int i = 0; i < v.size(); ++i) {
        std::cout << v[i].first << ", " << v[i].second << std::endl;
    }
    
    return 0;
}