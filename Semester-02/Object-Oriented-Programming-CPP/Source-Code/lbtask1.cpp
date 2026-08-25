#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double x, y, z;

    cout << "Enter the value for x: ";
    cin >> x;

    cout << "Enter the value for y: ";
    cin >> y;

    z = x * x + y + (x * sqrt(y / x) / (x * y));

    cout << "Z is: " << z <<endl;

    return 0;
}
