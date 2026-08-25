#include<iostream>
using namespace std;
int main(){
	int a = 10;
	int b = 15;

	int temp =a;
	a=b;
	b=temp;

	cout<<"After swaping:"<<a<<" "<<b<<endl;
	return 0;
	
}