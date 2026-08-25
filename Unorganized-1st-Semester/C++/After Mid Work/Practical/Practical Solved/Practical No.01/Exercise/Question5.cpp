#include <iostream>

int main() {
    const int numberOfIntegers = 5;

    int numbers[numberOfIntegers];

    std::cout << "Enter five integer numbers:\n";
    for (int i = 0; i < numberOfIntegers; ++i) {
        std::cout << "Number " << i + 1 << ": ";
        std::cin >> numbers[i];
    }

    int sum = 0;
    for (int i = 0; i < numberOfIntegers; ++i) {
        sum += numbers[i];
    }

    double average = static_cast<double>(sum) / numberOfIntegers;
    std::cout << "Average of the five numbers: " << average << std::endl;

    return 0;
}
