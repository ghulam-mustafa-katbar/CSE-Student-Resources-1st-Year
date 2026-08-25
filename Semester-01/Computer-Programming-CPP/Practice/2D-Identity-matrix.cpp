#include <iostream>
using namespace std;

int main() {
    // Initialize 2D array with values
    int matrix[4][4] = {
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };

    cout << "Accessing elements with index numbers:" << endl;
    // Accessing and printing elements using index numbers
    for (int i = 0; i < 4; i++) {
        cout << "Element at index (" << i << ", " << i << "): " << matrix[i][i] << endl;
    }

    cout << "\nPrinting the matrix using nested loop:" << endl;
    // Printing the matrix using nested loop
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

