#include <iostream>
using namespace std;

int main() {
    char c;
    bool isVowel = false;

    cout << "Enter a character: ";
    cin >> c;

    switch (c) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            isVowel = true;
    }

    if (isVowel) {
        cout << c << " is a vowel.";
    } else {
        cout << c << " is a consonant.";
    }

    return 0;
}
