#include <iostream>
using namespace std;

void calculateSumAndAverage(int num1, int num2, int &sum, double &average) {
    sum = num1 + num2;
    average = static_cast<double>(sum) / 2;
}

int main() {
    int number1, number2, sum;
    double average;

    cout << "Enter first integer number: ";
    cin >> number1;

    cout << "Enter second integer number: ";
    cin >> number2;

    calculateSumAndAverage(number1, number2, sum, average);

    cout << "Sum of the two numbers: " << sum << endl;
    cout << "Average of the two numbers: " << average << endl;

    return 0;
}

