#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int y = 5;

    cout << "Results:\n";
    cout << "x value | y value | expressions | results\n";
    
    // x = y + 3
    int result1 = y + 3;
    cout << x << " | " << y << " | x=y+3 | x=" << result1 << "\n";

    // x = y - 2
    int result2 = y - 2;
    cout << x << " | " << y << " | x=y-2 | x=" << result2 << "\n";

    // x = y * 5
    int result3 = y * 5;
    cout << x << " | " << y << " | x=y*5 | x=" << result3 << "\n";

    // x = x / y
    int result4 = x / y;
    cout << x << " | " << y << " | x=x/y | x=" << result4 << "\n";

    // x = x % y
    int result5 = x % y;
    cout << x << " | " << y << " | x=x%y | x=" << result5 << "\n";

    return 0;
}
