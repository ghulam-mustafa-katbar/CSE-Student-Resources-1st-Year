#include <iostream>

struct Distance {
    int feet;
    float inches;
};

int main() {
    Distance distance1 = {10, 6.5};
    Distance distance2 = {5, 3.25};
    Distance distance3;

    distance3.feet = distance1.feet + distance2.feet;
    distance3.inches = distance1.inches + distance2.inches;

    std::cout << "Total Distance - Feet: " << distance3.feet << " Inches: " << distance3.inches << std::endl;

    return 0;
}

