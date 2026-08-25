#include <iostream>

/**
* @brief Checks if the withdrawal amount is a multiple of 500.
*
* @param amount The amount to be withdrawn.
* @return bool Returns true if the amount is a multiple of 500, false otherwise.
*/
bool isWithdrawalValid(int amount) {
    return amount % 500 == 0;
}

/**
* @brief Performs the withdrawal operation from the ATM.
*
* @param balance The current balance in the account.
* @param amount The amount to be withdrawn.
* @return bool Returns true if the withdrawal is successful, false otherwise.
*/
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

int main() {
    int accountBalance = 5000;
    int withdrawalAmount;

    std::cout << "Enter the amount to withdraw: ";
    std::cin >> withdrawalAmount;

    if (withdrawFromATM(accountBalance, withdrawalAmount)) {
        std::cout << "Withdrawal successful. Remaining balance: " << accountBalance << "\n";
    }

    return 0;
}
