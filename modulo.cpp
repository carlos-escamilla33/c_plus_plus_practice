#include <iostream>

int main() {
    std::cout << "Enter an integer: ";
    int num{};
    std::cin >> num;

    if (num % 2 == 0) {
        std::cout << num << " is even.\n";
    } else {
        std::cout << num << "is odd.\n";
    }

    return 0;
}