#include <iostream>
using namespace std;

int main() {
    int n = 7;
   int mid  = n/2+1;
    // Generate the X pattern     
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j == i ||j == mid - 1 || j == n - 1 - i) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}

