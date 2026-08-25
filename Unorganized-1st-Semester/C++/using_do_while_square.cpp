#include <iostream>
using namespace std;
int main() {
    int i = 1;

    do {
        int square = i * i;
        cout << "Square  " << i << " is: " << square << endl;
        i++;
    } while (i <= 10);

    return 0;
}

