#include <iostream>
using namespace std;

int main() {

//Calculator Important
    int num1, num2;
    float result;
    char operation;

    for (int i = 0; i < 5; ++i) {
        cout << "Enter Any Two Number" << endl;
        cin >> num1 >> num2;
        cout << "Enter any operation that you want to perform" << endl;
        cin >> operation;

        if (operation == '+') {
            result = num1 + num2;
            cout << "Result of addition is " << result << endl;
        } else if (operation == '-') {
            result = num1 - num2;
            cout << "Result of subtraction is " << result << endl;
        } else if (operation == '*') {
            result = num1 * num2;
            cout << "Result of Multiplication is " << result << endl;
        } else if (operation == '/') {
            result = num1 / static_cast<float>(num2);  // Make sure to cast to float for accurate division
            cout << "Result of Division is " << result << endl;
        } else if (operation == '%') {
            result = num1 % num2;
            cout << "Result of modulus is " << result << endl;
        } else {
            cout << "Invalid operation. Please try again." << endl;
            --i;  // Decrement i to repeat the current iteration
        }
    }

    return 0;
}

