#include <iostream>
using namespace std;
int main(){
	int num1,num2;
	int i;
	float result;
	char operation;
	for(i = 1; i <= 5; i++){
	
	cout<<"Enter Any Two Number"<<endl;
	cin>> num1 >>num2;
	cout<<"Enter any operation that you want to perform"<<endl;
	cin>>operation;
	if(operation == '+')
	{
	result = num1 +num2;
	cout<<"Result of addition is"<< result <<endl;
	}
	else
	
		if(operation == '-')
	{
	result = num1 - num2;
	cout<<"Result of subtraction is"<< result <<endl;
	}
	else
	
		if(operation == '*')
	{
	result = num1 * num2;
	cout<<"Result of Multiplication is"<< result <<endl;
	}
	else
	
		if(operation == '/')
	{
	result = num1  / num2;
	cout<<"Result of Division is"<< result <<endl;
	}
	else
	
		if(operation == '%')
	{
	result = num1 % num2;
	cout<<"Result of modulus is"<< result <<endl;
	}
	else

	return 0;
}
}
