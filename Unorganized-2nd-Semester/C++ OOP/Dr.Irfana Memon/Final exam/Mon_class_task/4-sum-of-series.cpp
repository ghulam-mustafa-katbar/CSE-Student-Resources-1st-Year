#include <iostream>
using namespace std;

int factorial(int num) {
    if (num == 0) {
        return 1;
    }
    return num * factorial(num - 1);
}

int main() {
    double sum = 0;
    for (int i = 1; i <= 5; i++) {
        sum += factorial(i) / i;
    }
    cout << "Sum of the series: " << sum;
    return 0;
}

