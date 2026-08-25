#include <iostream>
using namespace std;

int main() {
    int number, swappedNumber, firstDigit, lastDigit, temp;
    cout << "Enter a number: ";
    cin >> number;

    lastDigit = number % 10;

    temp = number;
    while (temp >= 10) {
        temp /= 10;
    }
    firstDigit = temp;

    swappedNumber = lastDigit;
    temp = number / 10;
    temp %= 10;
    while (temp >= 10) {
        swappedNumber *= 10;
        temp /= 10;
    }
    swappedNumber = swappedNumber * 10 + firstDigit;
    swappedNumber = swappedNumber * 10 + number % 10;

    cout << "Number after swapping first and last digits: " << swappedNumber << endl;

    return 0;
}

