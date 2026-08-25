#include<iostream>
#include<string.h>
using namespace std;
int main(){
	char str1[10] = "S1";
		char str2[10] = "S2";
			char str3[10] = "S3";
			
	strcpy(str2, str3);
	cout<<"After Copy S2 int S1"<<str2<<endl;
	strcat (str2, str3);
	cout<<"After Concatention"<<str2<<endl;
	strncat(str1,str2,2);
	cout<<"After concatention 2 letter"<<str1<<endl;
	strcpy(str1,str2);
	cout<<"After Copy s1 into s2"<<str1<<endl;
	return 0;
	
}

