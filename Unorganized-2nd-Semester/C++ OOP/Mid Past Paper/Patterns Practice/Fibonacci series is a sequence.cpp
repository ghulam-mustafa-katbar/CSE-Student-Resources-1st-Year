#include <iostream>

int main() {
    int terms;

    // Prompt the user to enter the number of terms
    std::cout << "Enter the number of terms: ";
    std::cin >> terms;

    if (terms <= 0) {
        std::cout << "Please enter a positive integer." << std::endl;
        return 1;
    }

    // Initial Fibonacci numbers
    long long a = 0, b = 1;

    std::cout << "Fibonacci series up to " << terms << " terms:" << std::endl;

    for (int i = 0; i < terms; ++i) {
        std::cout << a << " ";
        long long next = a + b;
        a = b;
        b = next;
    }

    std::cout << std::endl;

    return 0;
}

