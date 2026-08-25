#include<iostream>
using namespace std;
int main(){
	int age = 15;
	int answer;
	
	answer = age<10;
	cout<<"Age is less than 10 :"<<answer<<endl;
	answer = age>10;
	cout<<"Age is Greater than 10 :"<<answer<<endl;
	return 0;
}