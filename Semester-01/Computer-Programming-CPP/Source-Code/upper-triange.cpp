#include <iostream>
using namespace std;

int main() {
    int height;
    
    // Ask user for the height of the pyramid
    cout << "Enter the height of the pyramid: ";
    cin >> height;
    
    // Loop through each level of the pyramid
    for (int i = 1; i <= height; i++) {
        // Print leading spaces
        for (int j = i; j < height; j++) {
            cout << " ";
        }
        // Print stars
        for (int k = 1; k <= (2 * i - 1); k++) {
            cout << "*";
        }
        // Move to the next line after each row
        cout << endl;
    }

    return 0;
}

