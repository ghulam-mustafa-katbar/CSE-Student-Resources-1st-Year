#include <iostream>
using namespace std;
int main()
{
cout << "Enter a number: ";
int n;
cin >> n; 
if(n>10)
{
cout << n << "is greater than 10" << endl;
}
else if(n<5)
{
cout << n << "is less than 5" << endl;
}
else 
{
cout << n << "is between 5 and 10" << endl;
}
return 0;
}
