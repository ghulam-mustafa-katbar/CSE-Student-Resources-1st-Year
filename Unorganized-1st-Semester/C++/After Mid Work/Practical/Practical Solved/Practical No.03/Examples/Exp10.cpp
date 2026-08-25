
#include <iostream>
using namespace std;
int main()
{
int rows, columns;
char thechar;
cout << "How Many Rows: ";
cin >> rows;
cout << "How Many Columns: ";
cin >> columns;
cout << "What Character: ";
cin >> thechar;
for(int i=0; i<rows; i++)
{
for(int j=0; j<columns; j++)
{
cout << thechar;
cout << "  "<<endl;
}
}
return 0;
}
