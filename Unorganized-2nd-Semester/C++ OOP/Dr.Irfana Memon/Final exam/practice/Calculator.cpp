#include<iostream>
using namespace std;
int main(){
	int a,b;
    char operation;	
	cout<<"Enter Number 1: "<<endl;
	cin>>a;
	cout<<"Enter Operation :"<<endl;
	cin>>operation;
	cout<<"Enter Number 2: "<<endl;
	cin>>b;
	
	switch(operation){
		case '+':
		
			cout<<"After addition is : "<<a+b<<endl;
			break;
		case '-':
			
			cout<< "After Subtraction :"<<a-b<<endl;
			break;
			default:
				cout<<"Invalid Operation!!"<<endl;
	}
	return 0;
}
