#include <iostream>
using namespace std;

int main() {
    char alphabet;
    
    cout << "Enter an alphabet: ";
    cin >> alphabet;
    
    if (isalpha(alphabet)) {
        if (alphabet == 'a' || alphabet == 'e' || alphabet == 'i' || alphabet == 'o' || alphabet == 'u' ||
            alphabet == 'A' || alphabet == 'E' || alphabet == 'I' || alphabet == 'O' || alphabet == 'U') {
            cout << "The entered alphabet is a vowel." << endl;
        } else {
            cout << "The entered alphabet is a consonant." << endl;
        }
    } else {
        cout << "Invalid input! Please enter a valid alphabet." << endl;
    }
    
    return 0;
}
