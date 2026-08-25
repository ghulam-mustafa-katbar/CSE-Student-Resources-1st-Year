#include <iostream>
using namespace std;

int main() {
    int n = 7; // Number of lines
    int space = 0; // Initial number of spaces

    // Print the first set of lines
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < space; j++) {
            cout << " ";
        }
        cout << "*" << endl;
        space += 2;
    }

    space = 0; // Reset number of spaces for the second set of lines

    // Print the second set of lines
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < space; j++) {
            cout << " ";
        }
        cout << "*" << endl;
        space += 2;
    }

    return 0;
}
