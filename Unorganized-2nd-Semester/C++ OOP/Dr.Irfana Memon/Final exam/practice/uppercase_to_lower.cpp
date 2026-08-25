#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character in uppercase: ";
    cin >> ch;

    // Convert the uppercase character to lowercase by adding 32 to its ASCII value
    // using the bitwise OR operator
    ch = ch | 32;

    cout << "Entered character in lowercase: " << ch;
    return 0;
}