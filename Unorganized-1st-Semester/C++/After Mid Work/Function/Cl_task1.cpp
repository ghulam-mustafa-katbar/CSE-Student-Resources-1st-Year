#include <iostream>
using namespace std;

int countDigits(int num) {
    int count = 0;
    while (num != 0) {
        num /= 10;
        count++;
    }
    return count;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int digitCount = countDigits(number);
    cout << "The number of digits in " << number << " is: " << digitCount << endl;
    return 0;
}
