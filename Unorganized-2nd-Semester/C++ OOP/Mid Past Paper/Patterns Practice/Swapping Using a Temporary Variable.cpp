#include <iostream>

int main() {
    int a, b;

    // Prompt the user to enter the values for a and b
    std::cout << "Enter the value of a: ";
    std::cin >> a;
    std::cout << "Enter the value of b: ";
    std::cin >> b;

    // Print original values
    std::cout << "Before swapping: a = " << a << ", b = " << b << std::endl;

    // Swapping using a temporary variable
    int temp = a;
    a = b;
    b = temp;

    // Print swapped values
    std::cout << "After swapping: a = " << a << ", b = " << b << std::endl;

    return 0;
}

