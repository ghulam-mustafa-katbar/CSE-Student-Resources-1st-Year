//write c++ program that take integer value from user store as array and display the sum of all values
#include<iostream>
using namespace std;
int main (){
int num[100];
int n,b, sum = 0;
cout<<"Enter the  Number:"<<endl;
cin>>n;
cout<<"Enter a Five Number:"<<endl;

for (int i = 0; i < 5; i++){
	cin>>num[i];
	b+=num[i];
}
cout<<"Sum of Numbers is :"<<b<<endl;

					return 0;
}
