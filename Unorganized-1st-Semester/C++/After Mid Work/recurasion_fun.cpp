#include <iostream>
int factorial(int n) {
    // Base case: factorial of 0 is 1
    if (n == 0) {
        return 1;
    }
    // Recursive call: factorial(n) = n * factorial(n-1)
    return n * factorial(n - 1);
}
int main() {
    int num = 5;
    int result = factorial(num);
    std::cout << "Factorial of " << num << " is " << result << std::endl;
    return 0;
}