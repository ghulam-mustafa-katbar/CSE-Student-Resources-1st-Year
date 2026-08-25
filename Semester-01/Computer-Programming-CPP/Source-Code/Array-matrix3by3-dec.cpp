#include<iostream>
using namespace std;

int main() {
    int array[4][4]; // Declaration

    // Initialization
    array[0][0] = 3; array[0][1] = 5; array[0][2] = 6; array[0][3] = 7;
    array[1][0] = 8; array[1][1] = 9; array[1][2] = 5; array[1][3] = 3;
    array[2][0] = 5; array[2][1] = 2; array[2][2] = 1; array[2][3] = 3;
    array[3][0] = 1; array[3][1] = 0; array[3][2] = 5; array[3][3] = 2;

    cout << array[1][2] << endl;
    cout << array[0][1] << endl;
    cout << array[2][0] << endl;
    cout << array[3][2] << endl;

    return 0;
}

