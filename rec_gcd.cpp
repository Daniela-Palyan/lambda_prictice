#include <iostream>

int main() {
    int a = 24, b = 12, c = 32;

    auto rec_gcd = [](int num1, int num2, auto rec_gcd) {
        if (num2 == 0) return num1;
        return rec_gcd(num2, num1 % num2, rec_gcd);
    };

    std::cout << rec_gcd(a, b, rec_gcd) << std::endl << rec_gcd(a, c, rec_gcd) << std::endl;

    return 0;

}