#include <iostream>
using namespace std;
int main()
{
unsigned short int number;
cout << "Enter a number between 1 and 5: ";
cin >> number;
switch(number)
{
case 0:
cout << "Too Small, Sorry!!!";
break;
case 1:
cout << "Incredible!\n";
break;
case 2:
cout << "Masterpiece!\n";
break;
case 3:
cout << "Excellent!\n";
break;
case 4:
cout << "Nice Pick!\n";
break;
case 5:
	cout << "Good Job!\n"; 
break;
default:
cout << "Too Large!\n";
break;
}
cout << "\n\n";
return 0;
}
