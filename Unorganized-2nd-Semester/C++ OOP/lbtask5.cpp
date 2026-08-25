#include<iostream>
#include<cmath>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter values for a, b, and c :";
    cin >> a >> b >> c;

    double eq = b*b - 4*a*c;

    if (eq > 0) {
        double root1 = (-b + sqrt(eq)) / (2*a);
        double root2 = (-b - sqrt(eq)) / (2*a);
        cout << "Real roots: " << root1 << " and " << root2 << endl;
    }
    else if (eq == 0) {
        double root = -b / (2*a);
        cout << "Real and identical roots: " << root << endl;
    }

    return 0;
}
