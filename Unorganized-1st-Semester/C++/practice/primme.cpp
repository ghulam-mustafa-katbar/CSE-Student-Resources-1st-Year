#include <iostream>

int main() {
    // Get input from the user
    int number;
    cout << "Enter a number: ";
    cin >> number;

    // Check if the number is less than 2
    if (number < 2) {
        cout << "Not a prime number." <<endl;
        return 0;
    }

    // Check for factors from 2 to the square root of the number
    for (int i = 2; i * i <= number; ++i) {
        if (number % i == 0) {
            cout << "Not a prime number." <<endl;
            return 0;
        }
    }

    // If no factors found, the number is prime
    cout << "Prime number." <<endl;

    return 0;
}

