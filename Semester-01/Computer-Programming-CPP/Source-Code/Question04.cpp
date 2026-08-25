#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double a, b, c;

    // Get input from the user
    cout << "Enter the coefficients of the quadratic equation (ax^2 + bx + c = 0):" << endl;
    cout << "a: ";
    cin >> a;
    cout << "b: ";
    cin >> b;
    cout << "c: ";
    cin >> c;

    // Calculate the discriminant
    double discriminant = b * b - 4 * a * c;

    // Handle different cases based on the discriminant
    if (discriminant > 0) {
        // Real and different roots
        double root1 = (-b + sqrt(discriminant)) / (2 * a);
        double root2 = (-b - sqrt(discriminant)) / (2 * a);
        cout << "The roots are real and different:" << endl;
        cout << "x1 = " << root1 << endl;
        cout << "x2 = " << root2 << endl;
    } else if (discriminant == 0) {
        // Real and equal roots
        double root = -b / (2 * a);
        cout << "The roots are real and equal:" << endl;
        cout << "x1 = x2 = " << root << endl;
    } else {
        // Complex roots
        double real_part = -b / (2 * a);
        double imaginary_part = sqrt(-discriminant) / (2 * a);
        cout << "The roots are complex:" << endl;
        cout << "x1 = " << real_part << " + " << imaginary_part << "i" << endl;
        cout << "x2 = " << real_part << " - " << imaginary_part << "i" << endl;
    }

    return 0;
}

