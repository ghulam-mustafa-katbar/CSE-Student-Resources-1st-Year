#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter the size of the home pattern: ";
    cin >> size;

    // Upper part of the home
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size - i - 1; j++)
            cout << " ";
        
        for (int j = 0; j < 2 * i + 1; j++)
            cout << "*";

        cout << endl;
    }

    // Lower part of the home
    for (int i = size - 2; i >= 0; i--) {
        for (int j = 0; j < size - i - 1; j++)
            cout << " ";
        
        for (int j = 0; j < 2 * i + 1; j++)
            cout << "*";

        cout << endl;
    }

    // Print the base of the home
    for (int i = 0; i < size * 2 - 1; i++)
        cout << "*";

    cout << endl;

    return 0;
}

