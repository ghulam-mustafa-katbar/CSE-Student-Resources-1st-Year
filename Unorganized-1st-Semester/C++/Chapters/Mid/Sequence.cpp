#include <iostream>
using namespace std;
int main() {
	/*Write the program to genrate the following sequence  using for loop :
       50 45 40 35 30 25 20 15 10 5*/
    // Generate and print the sequence using a for loop
    cout << "Generated Sequence: ";
    for (int i = 50; i >= 5; i -= 5) {
        cout << i << " ";
    }

    cout << "\n";

    return 0;
}

