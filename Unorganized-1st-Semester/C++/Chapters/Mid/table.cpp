#include <iostream>
using namespace std;
int main() {
    /*Write a C++ program to input the number and
	 print the table of that number using for loop*/
    // Declare variables
    int number;

    // Input the number
    cout << "Enter a number to display its multiplication table: ";
    cin >> number;

    // Display the multiplication table using a for loop
    cout << "\nMultiplication Table for " << number << ":\n";
    for (int i = 1; i <= 10; ++i) {
        cout << number << " x " << i << " = " << (number * i) << "\n";
    }

    return 0;
}

