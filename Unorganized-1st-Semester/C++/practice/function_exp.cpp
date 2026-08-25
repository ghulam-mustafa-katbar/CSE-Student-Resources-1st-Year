#include <iostream>
using namespace std;

// Function to perform addition
int add(int a, int b) {
    return a + b;
}

// Function to perform subtraction
int subtract(int a, int b) {
    return a - b;
}

// Function to perform multiplication
int multiply(int a, int b) {
    return a * b;
}

int main() {
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    // Call addition function and display result
    cout << "Sum: " << add(num1, num2) << endl;

    // Call subtraction function and display result
    cout << "Difference: " << subtract(num1, num2) << endl;

    // Call multiplication function and display result
    cout << "Product: " << multiply(num1, num2) << endl;

    return 0;
}

