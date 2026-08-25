#include <iostream>
using namespace std;
int main()
{
int num;
cout << "Enter the number of a month: ";
cin >> num;
cout << endl;
switch(num)
{
case 1:
{
cout << "This is the month of January";
break;
}
case 2:
{
cout << "This is the month of February";
 break;
}
case 3:
{
cout << "This is the month of March";
break;
}
case 4:
{
cout << "This is the month of April";
break;
}
case 5:
{
cout << "This is the month of May";
 break;
}
case 6:
{
cout << "This is the month of June";
break;
}
case 7:
{
cout << "This is the month of July";
break;
}
case 8:
{
cout << "This is the month of August";
break;
}
case 9:
{
cout << "This is the month of September";
break;
}
case 10:
{
cout << "This is the month of October";
break;
}
case 11:
{
cout << "This is the month of November";
break;
} 
 case 12:
{
cout << "This is the month of December";
break;
}
default:
{
cout << "Your entered number is invalid";
break;
}
}
return 0;
}
