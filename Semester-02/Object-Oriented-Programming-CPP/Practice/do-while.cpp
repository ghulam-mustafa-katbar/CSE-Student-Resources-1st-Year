#include <iostream>
using namespace std;

int main() {
    char choice;
    do {
        int num1, num2, sum;

        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter second number: ";
        cin >> num2;

        sum = num1 + num2;

        cout << "SUM = " << sum << endl;

        cout << "Do you want to continue (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');

    return 0;
}