#include <iostream>

int main() {
    double x, y;
    std::cin >> x >> y;

    // Convert Mike's height from feet to centimeters
    double mike_height_cm = y * 30.48;

    // Compare the heights and print the result
    if (mike_height_cm > x) {
        std::cout << 1 << std::endl;
    } else {
        std::cout << 0 << std::endl;
    }

    return 0;
}
