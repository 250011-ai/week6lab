#include <iostream>

int main() {
    float a, b, c;

    std::cout << "Enter three numbers: ";
    std::cin >> a >> b >> c;

    if (a > b && a > c) {
        std::cout << "The number a is the largest number." << std::endl;
    } else {
        std::cout << "The number a is not the largest number." << std::endl;
    }

    return 0;
}