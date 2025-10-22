#include <iostream>

int main() {
    int number1, number2;
    std::cout << "Enter the first number: ";
    std::cin >> number1;
    std::cout << "Enter the second number: ";
    std::cin >> number2;

    if (number1 == number2) {
        std::cout << "The two numbers are equal." << std::endl;
    } else {
        std::cout << "The two numbers are not equal." << std::endl;
    }

    return 0;
}