import java.util.Scanner;

public class ATM {
    static int currentBalance = 10000; // Initial current account balance
    static int savingsBalance = 5000; // Initial savings account balance
    static final int PIN_CODE = 1234; // PIN code

    public static void checkCurrentAccountBalance() {
        System.out.println("Your current current account balance is: $" + currentBalance);
    }

    public static void checkSavingsAccountBalance() {
        System.out.println("Your current savings account balance is: $" + savingsBalance);
    }

    public static void withdrawFromAccount(int accountType) {
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter your PIN code: ");
        int pin = scanner.nextInt();

        if (pin != PIN_CODE) {
            System.out.println("Incorrect PIN code. Withdrawal failed.");
            return;
        }

        int accountBalance = (accountType == 1) ? currentBalance : savingsBalance;
        String accountName = (accountType == 1) ? "current" : "savings";

        System.out.print("Enter the amount to withdraw from your " + accountName + " account: ");
        int amount = scanner.nextInt();

        if (amount % 500 != 0) {
            System.out.println("Withdrawal amount must be a multiple of 500. Please try again.");
            return;
        }

        if (amount > accountBalance) {
            System.out.println("Insufficient funds in your " + accountName + " account. Please try again.");
        } else {
            if (accountType == 1) {
                currentBalance -= amount;
            } else {
                savingsBalance -= amount;
            }
            System.out.println("Withdrawal successful. Remaining " + accountName + " account balance: $" + accountBalance);
        }
    }

    public static void main(String[] args) {
        System.out.println("Welcome to the ATM Machine!");

        Scanner scanner = new Scanner(System.in);
        while (true) {
            System.out.println("Please select an option:");
            System.out.println("1. Check Current Account Balance");
            System.out.println("2. Check Savings Account Balance");
            System.out.println("3. Withdraw from Current Account");
            System.out.println("4. Withdraw from Savings Account");
            System.out.println("5. Exit");

            int option = scanner.nextInt();

            switch (option) {
                case 1:
                    checkCurrentAccountBalance();
                    break;
                case 2:
                    checkSavingsAccountBalance();
                    break;
                case 3:
                    withdrawFromAccount(1); // 1 indicates current account
                    break;
                case 4:
                    withdrawFromAccount(2); // 2 indicates savings account
                    break;
                case 5:
                    System.out.println("Thank you for using the ATM Machine. Goodbye!");
                    return;
                default:
                    System.out.println("Invalid option. Please try again.");
                    break;
            }
        }
    }
}

