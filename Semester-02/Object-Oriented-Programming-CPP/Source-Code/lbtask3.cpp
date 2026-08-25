#include <iostream>
#include <cmath>
using namespace std;
int main ()
{
	int Area,a,b,c,s;
	
	cout<<"Enter Three Sides of triangle "<<endl;
	cin>>a>>b>>c;
	s = (a+b+c)/2;
	cout<<"Value of S = "<<s<<endl;
	Area = sqrt(s*(s-a)*(s-b)*(s-c));
	cout<<"Area of Triangle is :"<<Area<<endl;
	return 0;
	
}
