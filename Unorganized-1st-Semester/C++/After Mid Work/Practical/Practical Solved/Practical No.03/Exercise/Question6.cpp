#include <iostream>
using namespace std;
int main() {
    int levels;
    cout << "Enter the number of pyramid levels: ";
    cin >> levels;

    cout << "Here is a " << levels << " storey pyramid" <<endl;

    int spaces = levels - 1;
    int stars = 1;

    while (levels > 0) {
        for (int i = 0; i < spaces; i++) {
            cout << " ";
        }

        for (int i = 0; i < stars; i++) {
            cout << "*";
        }

        cout <<endl;

        spaces--;
        stars += 2;
        levels--;
    }

    return 0;
}
