#include <iostream>

using namespace std;

int main() {
   for (int i = 4; i >= 0; i--) {
       // Print leading spaces
       for (int j = 0; j < i; j++) {
           cout << " ";
       }

       // Print stars
       for (int j = 0; j < 7 - 2 * i; j++) {
           cout << "*";
       }

       cout << endl;
   }

   return 0;
}

