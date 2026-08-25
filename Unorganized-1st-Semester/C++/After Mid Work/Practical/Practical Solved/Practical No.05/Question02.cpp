#include <iostream>

int main() {
    int num1, num2, num3;

    std::cout << "Enter three integers: ";
    std::cin >> num1 >> num2 >> num3;

    std::cout << "Forward Order: " << num1 << " " << num2 << " " << num3 << std::endl;
    std::cout << "Reversed Order: " << num3 << " " << num2 << " " << num1 << std::endl;

    return 0;
}

