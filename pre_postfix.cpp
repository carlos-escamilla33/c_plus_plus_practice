#include <iostream>

int main() {
    int counter{0};

    std::cout << "Counter starts at: " << counter << "\n";
    // Postfix : increment happens after the value is used in the expression
    int post = counter ++;
    std::cout << "After counter ++: counter = " << counter << ",post = " << post << "\n";

    //Prefix : increment happens before the value is used
    int pre = ++ counter;
    std::cout << "After ++ counter: counter = " << counter << ",pre  " << pre << "\n";
    
    return 0;
}