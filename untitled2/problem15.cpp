#include <iostream>

int main() {
    char c = 'A';

    c += 7;
    std::cout << c;
    c -= 3;
    std::cout << c;
    c += 7;
    std::cout << c;
    std::cout << c;
    c += 3;
    std::cout << c;
    c -= 46;
    std::cout << c;
    std::cout << std::endl;

    return 0;
}