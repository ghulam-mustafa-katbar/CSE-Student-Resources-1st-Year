#include <iostream>
using namespace std;

int main() {
    int units;
    float totalBill;

    cout << "Enter the total units consumed: ";
    cin >> units;

    if (units <= 50) {
        totalBill = units * 0.50;
    } else if (units <= 150) {
        totalBill = 50 * 0.50 + (units - 50) * 0.75;
    } else if (units <= 250) {
        totalBill = 50 * 0.50 + 100 * 0.75 + (units - 150) * 1.20;
    } else {
        totalBill = 50 * 0.50 + 100 * 0.75 + 100 * 1.20 + (units - 250) * 1.50;
    }

    totalBill += totalBill * 0.20; // Adding 20% surcharge

    cout << "Total Electricity Bill: Rs. " << totalBill << endl;

    return 0;
}
