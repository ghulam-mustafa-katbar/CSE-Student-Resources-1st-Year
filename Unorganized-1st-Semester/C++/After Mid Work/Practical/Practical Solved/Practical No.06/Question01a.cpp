#include <iostream>
using namespace std;

int main() {
    int i = 1, j = 1;

    while (i <= 3) {
        while (j <= 3) {
            cout << i << " " << j << endl;
            j++;
        }
        j = 1;
        i++;
    }

    return 0;
}

