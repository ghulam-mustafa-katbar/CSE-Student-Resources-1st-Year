#include <iostream>
#include <string>
#include <sstream>

using namespace std;

int main() {
    char choice;
    cout << "Arithmetic Calculator\n";
    cout << "Choose the data type:\n";
    cout << "1. Integer data\n";
    cout << "2. Fractional data\n";
    cout << "\nData type selected: ";
    cin >> choice;

    if (choice == '1') {
        int num1, num2;
        char op;
        cout << "Enter the data and operators please\n";
        cin >> num1 >> op >> num2;

        switch (op) {
            case '+':
                cout << num1 << " " << op << " " << num2 << " = " << num1 + num2 << endl;
                break;
            case '-':
                cout << num1 << " " << op << " " << num2 << " = " << num1 - num2 << endl;
                break;
            case '*':
                cout << num1 << " " << op << " " << num2 << " = " << num1 * num2 << endl;
                break;
            case '/':
                cout << num1 << " " << op << " " << num2 << " = " << static_cast<double>(num1) / num2 << endl;
                break;
            default:
                cout << "Invalid operator\n";
        }
    } else if (choice == '2') {
        int num1, den1, num2, den2;
        char op;
        cout << "Enter the data and operators please\n";
        cin >> num1;
        cin.ignore(); // Ignore the '/'
        cin >> den1 >> op >> num2;
        cin.ignore(); // Ignore the '/'
        cin >> den2;

        int result_num, result_den;
        switch (op) {
            case '+':
                result_num = num1 * den2 + num2 * den1;
                result_den = den1 * den2;
                break;
            case '-':
                result_num = num1 * den2 - num2 * den1;
                result_den = den1 * den2;
                break;
            case '*':
                result_num = num1 * num2;
                result_den = den1 * den2;
                break;
            case '/':
                result_num = num1 * den2;
                result_den = den1 * num2;
                break;
            default:
                cout << "Invalid operator\n";
                return 1;
        }

        cout << num1 << "/" << den1 << " " << op << " " << num2 << "/" << den2 << " = " << result_num << "/" << result_den << endl;
    } else {
        cout << "Invalid choice\n";
        return 1;
    }

    return 0;
}
