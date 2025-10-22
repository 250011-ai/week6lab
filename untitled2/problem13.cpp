#include <iostream>
#include <cmath>

int main() {
    double side;
    double area;

    std::cout << "Enter the side length of the hexagon: ";
    std::cin >> side;

    area = (3 * std::sqrt(3) / 2) * (side * side);

    std::cout << "The area of the hexagon is: " << area << std::endl;

    return 0;
}