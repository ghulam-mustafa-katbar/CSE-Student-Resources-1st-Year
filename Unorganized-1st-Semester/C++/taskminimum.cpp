#include <iostream>
using namespace std;

// Function to find the minimum value
int findMinimum(int a, int b, int c) {
    // Using if-else conditions to compare values
    if (a <= b && a <= c) {
        return a;
    } else if (b <= a && b <= c) {
        return b;
    } else {
        return c;
    }
}

int main() {
    // Variables to store user input
    int num1, num2, num3;

    // Taking input from the user
    cout << "Enter the first integer: ";
    cin >> num1;

    cout << "Enter the second integer: ";
    cin >> num2;

    cout << "Enter the third integer: ";
    cin >> num3;

    // Finding the minimum value
    int minValue = findMinimum(num1, num2, num3);

    // Displaying the result
    cout << "The minimum value among " << num1 << ", " << num2 << ", and " << num3 << " is: " << minValue << endl;

    return 0;
}

