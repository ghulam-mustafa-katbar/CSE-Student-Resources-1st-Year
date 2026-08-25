#include <iostream>
int main() {
    int x = 5;
    int y = 8;
    bool result;
    result = (x == y);  // false, because 5 is not equal to 8
    result = (x > 2 && y < 10);  // true, because x is greater than 2 and y is less than 10
    result = (x <= 3 || y >= 5);  // true, because either x is less than or equal to 3 or y is greater than or equal to 5
    result = !(x == 5);  // false, because x is equal to 5, but the logical NOT operator negates the result
    return 0;
}