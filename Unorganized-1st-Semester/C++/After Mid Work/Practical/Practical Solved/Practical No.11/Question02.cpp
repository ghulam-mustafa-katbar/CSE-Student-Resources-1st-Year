#include <iostream>

int main() {
    int num = 10;
    char letter = 'A';
    float pi = 3.14;
    bool isTrue = true;

    int& refNum = num;
    char& refLetter = letter;
    float& refPi = pi;
    bool& refIsTrue = isTrue;

    std::cout << "Value of num using reference: " << refNum << std::endl;
    std::cout << "Value of letter using reference: " << refLetter << std::endl;
    std::cout << "Value of pi using reference: " << refPi << std::endl;
    std::cout << "Value of isTrue using reference: " << refIsTrue << std::endl;

    return 0;
}

