#include <iostream>

int main() {
    int a, b;
    std::cout << "Enter two integer numbers: ";
    std::cin >> a >> b;

    // Condition 1: sum and product both more than 50
    std::cout << "Condition 1: ";
    if ((a + b) > 50 && (a * b) > 50) {
        std::cout << 1 << std::endl;
    } else {
        std::cout << 0 << std::endl;
    }

    // Condition 2: sum or product more than 50 after subtracting 10 from b
    std::cout << "Condition 2: ";
    if ((a + (b - 10)) > 50 || (a * (b - 10)) > 50) {
        std::cout << 1 << std::endl;
    } else {
        std::cout << 0 << std::endl;
    }

    // Condition 3: one of them more than 50
    std::cout << "Condition 3: ";
    if (a > 50 || b > 50) {
        std::cout << 1 << std::endl;
    } else {
        std::cout << 0 << std::endl;
    }

    return 0;
}