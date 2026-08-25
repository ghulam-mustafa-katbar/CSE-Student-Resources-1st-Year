#include <iostream>
using namespace std;
int main() {
    for (int i = 10; i <= 30; i += 5) {
        for (int j = i; j < i + 8; j += 2) {
            cout << j << " ";
        }
        cout << endl;
    }
    return 0;
}
