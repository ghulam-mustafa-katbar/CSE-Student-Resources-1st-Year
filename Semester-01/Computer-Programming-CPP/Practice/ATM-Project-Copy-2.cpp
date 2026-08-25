#include <iostream>
using namespace std;

double balance = 10000; // Initial balance

void checkBalance();
void withdraw();
void deposit();

int main() {
	 int accountBalance = 5000;
    int withdrawalAmount;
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
                 std::cout << "Enter the amount to withdraw: ";
    std::cin >> withdrawalAmount;

    if (withdrawFromATM(int& balance, int amount)) {
        std::cout << "Withdrawal successful. Remaining balance: " << accountBalance << "\n";
    }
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
bool isWithdrawalValid(int amount){
return amount % 500 == 0;
}


void checkBalance() {
    cout << "Your current balance is: $" << balance << endl;
}

bool withdrawFromATM(int& balance, int amount) {
    if (isWithdrawalValid(amount)) {
        if (balance >= amount) {
            balance -= amount;
            return true;
        }
        else {
            std::cout << "Insufficient balance.\n";
        }
    }
    else {
        std::cout << "Invalid withdrawal amount. Amount must be a multiple of 500.\n";
    }
    return false;
}
  

void deposit() {
    cout << "Enter the amount to deposit: ";
    double amount;
    cin >> amount;

    balance += amount;
    cout << "Deposit successful. Current balance: $" << balance << endl;
}
