#include <iostream>
using namespace std;

int main() {
    int x = 1;

    // Print `2` twice
    x++;        // Increment x to 2
    cout << x;  // Print 2
    cout << x;  // Print 2

    // Print `3` twice
    x++;        // Increment x to 3
    cout << x;  // Print 3
    cout << x;  // Print 3

    // Print `2` twice
    x--;        // Decrement x to 2
    cout << x;  // Print 2
    cout << x;  // Print 2

    // Print `1`
    x--;        // Decrement x to 1
    cout << x;  // Print 1

    return 0;
}

