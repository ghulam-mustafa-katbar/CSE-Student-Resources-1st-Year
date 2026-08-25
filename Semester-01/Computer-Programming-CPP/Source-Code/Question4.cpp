#include <iostream>

int main() {
    double length, width;

    std::cout << "Enter the length of the rectangle in meters: ";
    std::cin >> length;

    std::cout << "Enter the width of the rectangle in meters: ";
    std::cin >> width;

    double perimeterMeters = 2 * (length + width);
    double areaMeters = length * width;

    double perimeterCentimeters = perimeterMeters * 100;
    double areaCentimeters = areaMeters * 100 * 100;
    std::cout << "Perimeter of the rectangle: " << perimeterCentimeters << " cm\n";
    std::cout << "Area of the rectangle: " << areaCentimeters << " square cm\n";

    return 0;
}
