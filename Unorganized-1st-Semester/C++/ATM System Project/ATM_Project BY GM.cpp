#include <iostream>
using namespace std;

int balance = 10000; // Initial balance

void checkBalance();
void withdraw();
void deposit();

void checkBalance() {
    cout << "Your current balance is: $" << balance << endl;
}

void withdraw() {
    cout << "Enter the amount to withdraw: ";
    int amount;
    cin >> amount;

    if (amount > balance) {
        cout << "Insufficient funds. Please try again." << endl;
    } else {
        balance -= amount;
        cout << "Withdrawal successful. Remaining balance: $" << balance << endl;
    }
}

void deposit() {
    cout << "Enter the amount to deposit: ";
    int amount;
    cin >> amount;

    balance += amount;
    cout << "Deposit successful. Current balance: $" << balance << endl;
}
int main() {
    cout << "Welcome to the  ATM Machine!" << endl;

    while (true) {
        cout << "Please select an option:" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Deposit" << endl;
        cout << "4. Exit" << endl;

        int option;
        cin >> option;

        switch (option) {
            case 1:
                checkBalance();
                break;
            case 2:
                withdraw();
                break;
            case 3:
                deposit();
                break;
            case 4:
                cout << "Thank you for using the ATM Machine. Goodbye!" << endl;
              return 0;
            default:
                cout << "Invalid option. Please try again." << endl;
                break;
               
        }
    }

    return 0;
}


