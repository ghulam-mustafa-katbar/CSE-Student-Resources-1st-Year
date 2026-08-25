#include <iostream>
using namespace std;

int balance = 100000000;

void checkBalance();
void withdraw();
void deposit(); // Declaration of deposit function

void checkBalance() {
    cout << "Your current balance is: $" << balance << endl;
}

void withdraw() {
    cout << "Enter the amount to withdraw: ";
    int amount;
    cin >> amount;

    if (amount <500) {
        cout << amount << " is coming." << endl;
//        balance -= amount;
//        cout << "Withdrawal successful. Remaining balance: $" << balance << endl;
    } 
//	else if (amount <= balance) {
//        balance -= amount;
//        cout << "Withdrawal successful. Remaining balance: $" << balance << endl;
//    } 
else {
        cout << amount << " is invalid" << endl << "Please Enter a valid amount" << endl;
    }
}


void deposit() {
    cout << "Enter the amount to deposit: ";
    int amount;
    cin >> amount;

    // You can add validation for the deposit amount if needed

    balance += amount;
    cout << "Deposit successful. Updated balance: $" << balance << endl;
}

int main() {
    cout << "Welcome to the ATM Machine!" << endl;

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
                return 0; // Add a return statement to exit the program
            default:
                cout << "Invalid option. Please try again." << endl;
                break;
        }
    }
}

