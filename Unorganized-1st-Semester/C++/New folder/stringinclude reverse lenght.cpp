
#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char str1 [19]="pakistan";
	int b;
	strupr(str1);
	cout<<"uper form of str1 will be"<<str1<<endl;
	
	strlwr(str1);
	cout<<"lower case of str1 will be"<<str1<<endl;
	
	strrev(str1);
	cout<<"reversed output will be"<<str1<<endl;
	
	b=strlen(str1);
	cout<<"count the number of letters"<<b<<endl;
	return 0;
	
}
