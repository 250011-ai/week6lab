#include <iostream>

int main() {
    int a, b;

    std::cout << "Enter the value for variable a: ";
    std::cin >> a;

    std::cout << "Enter the value for variable b: ";
    std::cin >> b;

    if (a < 50 && a < b) {
        std::cout << "Both conditions (a < 50 and a < b) are true." << std::endl;
    } else {
        std::cout << "At least one of the conditions is false." << std::endl;
    }

    return 0;
}