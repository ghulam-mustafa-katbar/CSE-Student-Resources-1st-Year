#include<iostream>
using namespace std;
int main()
{
int r = 9, i, j, s;
 int rows = 9, col = 17,space;

for(i = 1; i <= r; i++)
{
	
//for loop to put space in pyramid
for (s = i; s < r; s++)
cout << " ";


//for loop to print star
for(j = 1; j <= (2 * r - 1); j++)
{
if(i == r || j == 1 || j == 2*i - 1)
cout << "*";
else
cout << " ";
}
//ending line after each row
cout << "\n";


}
  // Outer loop for rows
    for (int i = 1; i <= rows; i++) {
        // Inner loop for columns
        for (int j = 1; j <= col; j++) {
            // Print '*' if it's the first or last row, or first or last column
            // Otherwise, print a space for the interior
            if (i == 1 || i == rows || j == 1 || j == col) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }
return 0;
}
