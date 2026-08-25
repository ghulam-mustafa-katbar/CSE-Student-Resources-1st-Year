#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char str1[25]="s1";
    char str2[10]="s2";
    char str3[10]="s3";
    
    strcpy(str2, str3);
    cout<<"after copy s2 int s1"<<str2<<endl;
    strcat(str2, str3);
    cout<<"after concatention"<<str2<<endl;
    strcat(str1,str2);
    cout<<"after concatention 2 letter"<<str1<<endl;
    strcpy(str1,str2);
    cout<<"after copy s1 into s2"<<str1<<endl;
    return 0;
}
