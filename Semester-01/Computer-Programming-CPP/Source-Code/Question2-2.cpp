#include<iostream>
using namespace std;

int main() {
    int num1, num2, num3;

    cout << "Enter three integers: ";
    cin >> num1 >> num2 >> num3;

    cout << "Forward order: " << num1 << " " << num2 << " " << num3 << endl;
    cout << "Reversed order: " << num3 << " " << num2 << " " << num1 << endl;

    return 0;
}