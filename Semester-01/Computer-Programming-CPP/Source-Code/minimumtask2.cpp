#include <iostream>
using namespace std;

int findMinimum(int a, int b, int c) {
    if (a <= b && a <= c) {
        return a;
    } else if (b <= a && b <= c) {
        return b;
    } else {
        return c;
    }
}

int main() {
    int num1, num2, num3;
     cout << "Enter the first integer: ";
        cin >> num1;
           cout << "Enter the second integer: ";
           cin >> num2;
        cout << "Enter the third integer: ";
     cin >> num3;
    int minValue = findMinimum(num1, num2, num3);
    cout << "The minimum value among " << num1 << ", " << num2 << ", and " << num3 << " is: " << minValue << endl;
    return 0;
}

