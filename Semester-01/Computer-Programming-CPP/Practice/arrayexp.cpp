#include<iostream>
using namespace std;

int main()
{
    int array[3][4];

    // Input for the first row
    cout << "Enter array 1st row values: ";
    cin >> array[0][0] >> array[0][1] >> array[0][2]>> array[0][3];

    // Input for the second row
    cout << "Enter array 2nd row values: ";
    cin >> array[1][0] >> array[1][1] >> array[1][2]>> array[1][3];

    // Input for the third row
    cout << "Enter array 3rd row values: ";
    cin >> array[2][0] >> array[2][1] >> array[2][2]>> array[2][3];
cout<<"Result :"<<array[1][2];
    return 0;
}
