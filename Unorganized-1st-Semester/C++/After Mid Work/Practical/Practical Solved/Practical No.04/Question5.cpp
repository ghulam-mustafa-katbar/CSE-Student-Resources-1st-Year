#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    if (number > 0)
        cout << number << " is a positive number.";
    else if (number < 0)
        cout << number << " is a negative number.";
    else
        cout << "You entered zero.";

    return 0;
}
