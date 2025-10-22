#include <iostream>

int main() {
    int number;
    bool found_non_negative = false;

    for (int i = 0; i < 5; ++i) {
        std::cin >> number;
        if (number >= 0) {
            found_non_negative = true;
        }
    }

    if (found_non_negative) {
        std::cout << 1 << std::endl;
    } else {
        std::cout << 0 << std::endl;
    }

    return 0;
}