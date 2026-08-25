#include <iostream>
using namespace std;
int main()
{
cout << "Enter a number";
int n;
cin >> n;
if(n>10)
{
cout << "You have entered" << n << endl;
cout << n << "is greater than 10" << endl;
}
else
{
cout << "You have entered" << n << endl;
cout << n << "is not greater than 10" << endl;
}
return 0;
}
