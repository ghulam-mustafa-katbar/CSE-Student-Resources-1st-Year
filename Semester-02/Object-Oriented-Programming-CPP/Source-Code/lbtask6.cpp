#include <iostream>
using namespace std;

int main() {
    double length_m, width_m;
    cout << "Enter the length of the rectangle in meters: "<<endl;
    cin >> length_m;
    cout << "Enter the width of the rectangle in meters: "<<endl;
    cin >> width_m;

    double perimeter_cm = 2 * (length_m * 100 + width_m * 100); 
    double area_cm2 = (length_m * 100) * (width_m * 100); 

    cout << "Perimeter of the rectangle: " << perimeter_cm << " cm" << endl;
    cout << "Area of the rectangle: " << area_cm2 << " cm^2" << endl;

    return 0;
}
