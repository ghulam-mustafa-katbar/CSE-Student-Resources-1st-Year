import java.util.Scanner;

public class Mini_ATM_Project {
    static int balance = 10000; // Initial balance
    static final int PIN_CODE = 1234; // PIN code

    public static void checkBalance() {
        System.out.println("Your current balance is: $" + balance);
    }

    public static void withdraw() {
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter your PIN code: ");
        int pin = scanner.nextInt();

        if (pin != PIN_CODE) {
            System.out.println("Incorrect PIN code. Withdrawal failed.");
            return;
        }

        System.out.print("Enter the amount to withdraw: ");
        int amount = scanner.nextInt();

        if (amount % 500 != 0) {
            System.out.println("Withdrawal amount must be a multiple of 500. Please try again.");
            return;
        }

        if (amount > balance) {
            System.out.println("Insufficient funds. Please try again.");
        } else {
            balance -= amount;
            System.out.println("Withdrawal successful. Remaining balance: $" + balance);
        }
    }

    public static void deposit() {
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter your PIN code: ");
        int pin = scanner.nextInt();

        if (pin != PIN_CODE) {
            System.out.println("Incorrect PIN code. Deposit failed.");
            return;
        }

        System.out.print("Enter the amount to deposit: ");
        int amount = scanner.nextInt();

        if (amount % 500 != 0) {
            System.out.println("Deposit amount must be a multiple of 500. Please try again.");
            return;
        }

        balance += amount;
        System.out.println("Deposit successful. Current balance: $" + balance);
    }

    public static void main(String[] args) {
        System.out.println("Welcome to the ATM Machine!");

        Scanner scanner = new Scanner(System.in);
        while (true) {
            System.out.println("Please select an option:");
            System.out.println("1. Check Balance");
            System.out.println("2. Withdraw");
            System.out.println("3. Deposit");
            System.out.println("4. Exit");

            int option = scanner.nextInt();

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
                    System.out.println("Thank you for using the ATM Machine. Goodbye!");
                    return;
                default:
                    System.out.println("Invalid option. Please try again.");
                    break;
            }
        }
    }
}
