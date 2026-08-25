#include <iostream>
using namespace std;

void decimalToBinary(int num) {
    if (num <= 1) {
        cout << num;
        return;
    }
    decimalToBinary(num / 2);
    cout << num % 2;
}

int main() {
    int decimalNumber;
    cout << "Enter a decimal number: ";
    cin >> decimalNumber;
    cout << "Binary equivalent: ";
    decimalToBinary(decimalNumber);
    return 0;
}

