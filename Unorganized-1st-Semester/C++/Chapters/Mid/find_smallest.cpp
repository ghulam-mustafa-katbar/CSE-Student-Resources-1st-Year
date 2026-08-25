#include <iostream>
#include <limits> // For using std::numeric_limits

int main() {
/*	Write  a C++ program to inialize a 10integers and
 find the small est of these 10 numbers using for loop and
  without using array string*/
    // Declare variables
    int number;
    int smallest = std::numeric_limits<int>::max(); // Initialize with maximum possible value

    // Input and find the smallest number using a for loop
    for (int i = 1; i <= 10; ++i) {
        std::cout << "Enter integer " << i << ": ";
        std::cin >> number;

        // Check if the current number is smaller than the current smallest
        if (number < smallest) {
            smallest = number;
        }
    }

    // Display the smallest number
    std::cout << "\nThe smallest number among the entered integers is: " << smallest << "\n";

    return 0;
}

