#include<iostream>
#include<string.h>
using namespace std;
int main()
{
   char str1[10] ="pakistan";
   strupr(str1);
   cout<<"upper form of str1 will be "<<str1<<endl;
   
   strlwr(str1);
   cout<<"lower form of str1 will be "<<str1<<endl;
   
   strrev(str1);
   cout<<"reversed output will be "<<str1<<endl;
   
   strlen(str1);
   cout<<"length of str1 is "<<str1<<endl;
   
   return 0;
}
