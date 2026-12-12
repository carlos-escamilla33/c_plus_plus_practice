#include <iostream>

int main() {
    double length{10.0};
    double width{4.0};

    std::cout << "Length: " << length << ", Width: " << width << "\n";
    std::cout << "Perimeter: " << 2 * (length + width) << "\n";
    std::cout << "Area: " << length * width << "\n";
    std::cout << "Length divided by width: " << length / width << "\n";

    return 0;
}