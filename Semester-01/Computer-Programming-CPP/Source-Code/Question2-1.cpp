#include<iostream>
using namespace std;

int main() {
    cout << "Enter subject marks for 17CS batch second term:\n";

    int marks[5];
    for (int i = 0; i < 5; ++i) {
        cout << "Subject " << i+1 << ": ";
        cin >> marks[i];
    }

    int total = 0;
    for (int i = 0; i < 5; ++i) {
        total += marks[i];
    }

    double percentage = static_cast<double>(total) / 5;

    cout << "Percentage: " << percentage << "%\n";

    if (percentage > 80)
        cout << "Grade: A+\n";
    else if (percentage > 70)
        cout << "Grade: A\n";
    else if (percentage > 60)
        cout << "Grade: B\n";
    else if (percentage > 50)
        cout << "Grade: C\n";
    else if (percentage > 40)
        cout << "Grade: D\n";
    else
        cout << "Grade: Fail\n";

    return 0;
}