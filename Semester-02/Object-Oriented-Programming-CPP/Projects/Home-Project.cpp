#include <iostream>
using namespace std;

int main() {
	int rows =4, cols =19;
  cout<<" "<<" "<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<endl;
  cout<<" "<<"*"<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<"*"<<" "<<"*"<<endl;
  cout<<"*"<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<" "<<"*"<<" "<<" "<<" "<<"*"<<endl;
  cout<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<"*"<<endl;
      // Outer loop for rows
    for (int i = 1; i <= rows; i++) {
        // Inner loop for columns
        for (int j = 1; j <= cols; j++) {
            // Print '*' if it's the first or last row, or first or last column
            // Otherwise, print a space for the interior
            if (i == 1 || i == rows || j == 1 || j == cols) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }
    return 0;
   
}

