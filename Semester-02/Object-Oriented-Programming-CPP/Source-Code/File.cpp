#include<iostream>
using namespace std;
int main() {
	int num;
	cout<<"Enter a Number:"<<endl;
	cin>>num;
	if (num<10){
		cout<<" num <10  : "<<num<<endl;
	}
	else if (num == 10){
		cout<<"Number is equal to 10: "<<num<<endl;
	}
	else
	{
		cout<<"Number is greater than 10:"<<num<<endl;
	}
return 0;
}
