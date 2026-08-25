
#include <iostream>
using namespace std;

int main() {
    float x[5]; // Changed size to 5 to match the requirement of entering 5 numbers
    cout << "Enter 5 Numbers" << endl;
    for (int i = 0; i < 5; i++) {
        cin >> x[i];
    }

    float y = x[0];
    for (int i = 1; i < 5; i++) { // Start from index 1 since y is already initialized to x[0]
        if (x[i] > y) {
            y = x[i]; // Update y if a larger number is found
        }
    }
    
    cout << "largest from array is: " << y << endl;
    return 0;
}
