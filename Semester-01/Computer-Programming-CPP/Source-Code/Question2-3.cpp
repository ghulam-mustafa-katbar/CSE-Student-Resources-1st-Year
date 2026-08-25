#include <iostream>
using namespace std;

int main() {
    int marks[5];
    float total = 0, percentage;

    cout << "Enter marks for 5 subjects: ";
    for (int i = 0; i < 5; i++) {
        cin >> marks[i];
        total += marks[i];
    }

    percentage = (total / 5);

    cout << "Percentage: " << percentage << "%" << endl;

    if (percentage > 80) {
        cout << "Grade: A+" << endl;
    } else if (percentage > 70) {
        cout << "Grade: A" << endl;
    } else if (percentage > 60) {
        cout << "Grade: B" << endl;
    } else if (percentage > 50) {
        cout << "Grade: C" << endl;
    } else if (percentage > 40) {
        cout << "Grade: D" << endl;
    } else {
        cout << "Grade: Fail" << endl;
    }

    return 0;
}
