#include <iostream>
using namespace std;

int main() {
    int n;
   

    // Prompt user for the size of the pattern
    cout << "Enter the size of the X pattern (odd number): ";
    cin >> n;

    // Ensure the input is an odd number
    if (n % 2 == 0) {
        cout << "Please enter an odd number." << endl;
        return 1;
    }

    // Generate the X pattern
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j == i || j == n - 1 - i) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }
    
    
       for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j == i || j == n - 1 - i) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}

