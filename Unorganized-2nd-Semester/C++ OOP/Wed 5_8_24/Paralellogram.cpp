#include <iostream>
using namespace std;

int main() {
    int rows = 9, cols = 34, i,j,space;
   
    // Outer loop for rows
    for (int i = 1; i <= rows; i++) {
        // Inner loop for spaces
        for (int j = 1; j <= rows - i; j++) {
            cout << " ";
        }
        // Inner loop for stars
        for (int j = 1; j <= cols; j++) {
            if (i == 1 || i == rows || j == 1 || j == cols) {
                cout << "*";
            } else {
                cout << " ";
  
            }
  
        }
        cout << endl;
  
    }
    
     // Outer loop for rows
    for (int i = 1; i <= rows; i++) {
        // Inner loop for columns
        for (int j = 1; j <= cols; j++) {
            // Print '*' if it's the first or last row, or first or last column
            // Otherwise, print a space for the interior
            if (i == 1 || i == rows || j == 1 || j == cols) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }
    return 0;
}

