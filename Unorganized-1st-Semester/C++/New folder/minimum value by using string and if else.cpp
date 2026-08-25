#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	int num[30];
	cout<<"enter 3 numbers"<<endl;
	cin >>num[0]>>num[1]>>num[2];
	
	int minimum=num[0];
	if (num[1]<minimum)
	{
		minimum=num[1];
	}
	if(num[2]<minimum)
	{
		minimum=num[2];
	}
	cout<<"the minimum value is "<<minimum<<endl;
	return 0;
	
}

