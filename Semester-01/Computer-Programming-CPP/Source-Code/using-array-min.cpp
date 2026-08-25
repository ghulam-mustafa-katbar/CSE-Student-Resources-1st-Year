#include <iostream>
using namespace std;
int main() {
    const int size = 3;
    int numbers[size];


    cout << "Enter three Value"<<endl;
    for (int i = 0; i < size; ++i) {
        cout << "Enter Value " << (i + 1) << ": ";
        cin >> numbers[i];
    }

    
    int minimum = numbers[0];
    if (numbers[1] < minimum) {
        minimum = numbers[1];
    }
    if (numbers[2] < minimum) {
        minimum = numbers[2];
    }

    cout << "The minimum value is: " << minimum <<endl;

    return 0;
}

