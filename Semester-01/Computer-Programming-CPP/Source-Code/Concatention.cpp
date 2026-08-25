#include<iostream>
#include<string.h>
using namespace std;
int main(){
	char str1[15] ="Welcome";
	char str2[15] ="Greeting";
	strcat (str1,str2);
	cout<<"Concatention string will be "<<str1<<endl;
	strcpy (str1,str2);
    cout<<"Str Affter Copy "<<str1<<endl;
    strncat (str1, str2, 4);
    cout<<"Str1 after concatention wil be "<<str1<<endl;
	return 0;
}
