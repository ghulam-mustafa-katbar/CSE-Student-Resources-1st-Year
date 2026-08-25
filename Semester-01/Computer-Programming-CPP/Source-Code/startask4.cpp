#include <iostream>

using namespace std;

int main() {
 int rows = 6;  // Set the number of rows

 for (int i = rows; i >= 1; i--) {
   for (int j = 1; j <= rows - i; j++) {
     cout << " ";  // Print spaces for indentation
   }
   for (int k = 1; k <= i; k++) {
     cout << "*";  // Print stars
   }
   cout << endl;  // Move to the next line
 }

 return 0;
}

