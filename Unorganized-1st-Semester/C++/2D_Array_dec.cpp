#include <iostream>
using namespace std;

int main() {
    int Array[3][3];
    int i, j;

    cout << "Enter 2D Array Data:" << endl;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            cin >> Array[i][j];
        }
    }

    cout << "Entered 2D Array Data Is: " << endl;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            cout << Array[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

