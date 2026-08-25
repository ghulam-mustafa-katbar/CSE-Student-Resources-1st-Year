#include <iostream>
using namespace std;
int main() {
    int r = 4;
    int s, st;

    for (int i = 1; i <= r; ++i) {
        for (s = 1; s <= r - i; ++s) {
            cout << " ";
        }
        for (st = 1; st <= 2 * i - 1; ++st) {
            cout << "*";
        }
        cout <<endl;
    }

    return 0;
}

