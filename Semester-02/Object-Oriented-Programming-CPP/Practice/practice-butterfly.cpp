#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter the number of rows for the butterfly pattern: ";
    cin >> rows;

    // Upper part of the butterfly
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++)
            cout << "$";

        int spaces = 2 * (rows - i);
        for (int j = 1; j <= spaces; j++)
            cout << " ";

        for (int j = 1; j <= i; j++)
            cout << "$";

        cout << endl;
    }

    // Lower part of the butterfly
    for (int i = rows; i >= 1; i--) {
        for (int j = 1; j <= i; j++)
            cout << "$";

        int spaces = 2 * (rows - i);
        for (int j = 1; j <= spaces; j++)
            cout << " ";

        for (int j = 1; j <= i; j++)
            cout << "$";

        cout << endl;
    }

    return 0;
}


