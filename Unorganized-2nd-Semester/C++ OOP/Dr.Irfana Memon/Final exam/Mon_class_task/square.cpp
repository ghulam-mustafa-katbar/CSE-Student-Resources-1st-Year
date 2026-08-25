#include<iostream>
using namespace std;

double square(double);



double square(){
	double num;
	cout<<"Enter values for square: "<<endl;
	cin>>num;
	num *=num;
	cout<<"Square of Number "<<num<<endl;

};


 int main(){
square();
return 0;
 }
