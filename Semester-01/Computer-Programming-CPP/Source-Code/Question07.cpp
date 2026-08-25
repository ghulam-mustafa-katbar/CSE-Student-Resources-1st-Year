#include <iostream>

int main() {
    int num, reversedNum = 0, remainder;
    
    std::cout << "Enter a number: ";
    std::cin >> num;

    while (num != 0) {
        remainder = num % 10;
        reversedNum = reversedNum * 10 + remainder;
        num /= 10;
    }

    std::cout << "The reverse of the number is: " << reversedNum << std::endl;

    return 0;
}

