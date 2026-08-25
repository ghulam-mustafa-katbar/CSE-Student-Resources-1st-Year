#include <iostream>

class Circle {
private:
    double radius;
    const double pi = 3.14159;

public:
    Circle(double r) : radius(r) {}

    double calculateArea() {
        return pi * radius * radius;
    }
};

int main() {
    Circle myCircle(5.0);
    std::cout << "Area of the circle: " << myCircle.calculateArea() << std::endl;

    return 0;
}

