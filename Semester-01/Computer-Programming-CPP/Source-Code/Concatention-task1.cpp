#include <iostream>
#include <string.h>
using namespace std;
int main() {
    // Declare three string variables
    string s1, s2, s3;

    // Get input for the three strings from the user
    cout << "Enter the first string (s1): ";
    cin >> s1;
    cout << "Enter the second string (s2): ";
    cin >> s2;
    cout << "Enter the second string (s3): ";
    cin >> s3;
    // Copy s2 into s3
    s3 = s2;
    cout << "After copying s2 into s3:" <<endl;
    cout << "s3: " << s3 <<endl;

    // Concatenate s2 and s3
    s2 + s3;
    cout << "After concatenating s2 and s3:" <<endl;
    cout << "s2: " << s2 <<endl;

    // Concatenate 2 letters of s1 into s2
    s2 += s1.substr(0, 2);
    cout << "After concatenating 2 letters of s1 into s2:" <<endl;
    cout << "s2: " << s2 <<endl;

    // Copy s1 into s2
    s2 = s1;
    cout << "After copying s1 into s2:" <<endl;
    cout << "s2: " << s2 <<endl;

    return 0;
}

