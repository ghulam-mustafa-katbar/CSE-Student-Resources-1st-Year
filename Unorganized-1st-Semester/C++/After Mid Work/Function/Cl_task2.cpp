#include <iostream>
using namespace std;
int getFirstDigit(int number) {
    while (number >= 10) {
        number /= 10;
    }
    return number;
}

int getLastDigit(int number) {
    return number % 10;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    int firstDigit = getFirstDigit(number);
    int lastDigit = getLastDigit(number);

    cout << "First Digit: " << firstDigit <<endl;
    cout << "Last Digit: " << lastDigit <<endl;

    return 0;
}
