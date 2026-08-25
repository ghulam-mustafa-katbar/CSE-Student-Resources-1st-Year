#include<iostream>
#include<string.h>
using namespace std;
int main(){
	char s1[15];
	char s2[15];
	char s3[15];
	int test, len1, len2;
	cout<<"Enter value of 3 string"<<endl;
	cin>>s1>>s2>>s3;
	test = strcmp(s1,s3);
	cout<<"Result of comparision"<<test<<endl;
	strcpy(s1,s2);
	cout<<"New value of s1 is"<<s1<<endl;
	len1 = strlen(s1);
	cout<<"Length of s1 is"<<len1<<endl;
	len2 = strlen(s2);
	cout<<"Length of s2 is"<<len2<<endl;
	strupr(s3);
	cout<<"Upper case of s3 is"<<s3<<endl;
	strrev(s1);
	cout<<"Reversed value of s1 is"<<s1<<endl;
	strrev(s2);
	cout<<"Reversed value of s2 is"<<s2<<endl;
	strrev(s3);
	cout<<"Reversed value of s3 is"<<s3<<endl;
	return 0;
}
