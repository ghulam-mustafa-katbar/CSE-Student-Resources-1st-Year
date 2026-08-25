#include <iostream>
using namespace std;
int isEven(int);
int isEven(int num) {
    return num % 2 == 0;
};

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    if (isEven(number)) {
        cout << number << " is even.";
    } else {
        cout << number << " is odd.";
    }
    return 0;
}

