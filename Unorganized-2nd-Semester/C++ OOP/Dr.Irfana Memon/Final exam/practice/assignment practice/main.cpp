#include <iostream>
#include "mylibrary.h"

int main() {
    int result1 = add(3, 4);
    double result2 = multiply(5.5, 2.2);

    std::cout << "Addition: " << result1 << std::endl;
    std::cout << "Multiplication: " << result2 << std::endl;

    return 0;
}

