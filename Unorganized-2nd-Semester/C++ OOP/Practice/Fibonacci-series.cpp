#include<iostream>
using namespace std;
int main (){
	int next = 0, last = 1, sum ;
for (int i=1; i <=10 ; i++)
{
cout<< last <<" \t ";
sum = next + last;
next = last;
last = sum;
}
return 0;
}
