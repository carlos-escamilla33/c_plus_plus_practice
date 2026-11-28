#include <iostream>
#include <cmath> // for std::abs

int main() {
    double a{0.1};
    double b{0.2};
    double sum{a + b};
    double expected{0.3};
    double epsilon{1e-9};
    std::cout << std::boolalpha << (std::abs(sum - expected) < epsilon) << "\n";

    return 0;
}