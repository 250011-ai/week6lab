#include <iostream>
#include <cmath>
#include <iostream>

int main() {
    int num;
    std::cout << "Enter an integer number: ";
    std::cin >> num;

    num++;
    num *= 6;
    num -= 4;
    num /= 2;
    num--;
    num %= 5;

    std::cout << "The final value is: " << num << std::endl;

    return 0;
}