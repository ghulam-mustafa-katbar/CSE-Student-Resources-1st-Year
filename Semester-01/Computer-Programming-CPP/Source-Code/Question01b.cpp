#include <iostream>
using namespace std;

int main() {
    int i = 1, j = 1;

    do {
        do {
            cout << i << " " << j << endl;
            j++;
        } while (j <= 3);
        j = 1;
        i++;
    } while (i <= 3);

    return 0;
}

