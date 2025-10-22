#include <iostream>

int main() {
    float x = 12.0f;
    float y = 3.0f;

    float numerator = x + (x + y);
    float denominator = (x - 9.0f) * (x - 10.0f);

    float z = numerator / denominator;

    std::cout << "The value of z is: " << z << std::endl;

    return 0;
}