#include <iostream>

int main() {
    int a = 10, b = 20, c = 30;
    int* ptrA = &a;
    int* ptrB = &b;
    int* ptrC = &c;

    std::cout << "Address of variable a: " << ptrA << std::endl;
    std::cout << "Address of variable b: " << ptrB << std::endl;
    std::cout << "Address of variable c: " << ptrC << std::endl;

    return 0;
}

