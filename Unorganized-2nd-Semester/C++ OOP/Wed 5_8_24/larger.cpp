#include <iostream>
using namespace std;

int main() {
    double a[5]; 
    cout << "Enter 5 Numbers" << endl;
    for (int i = 0; i < 5; i++) {
        cin >> a[i];
    }

    double b = a[0];
    for (int i = 1; i < 5; i++) { 
    
        if (a[i] > b) {
            b = a[i];
            
        }
    }
    cout << "largest from array is: " << b << endl;
    return 0;
}
