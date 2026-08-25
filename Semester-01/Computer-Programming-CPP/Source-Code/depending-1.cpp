#include <iostream>
using namespace std;
int main(){
	int a,b,d,f;
	float e;
	cout<<"Enter Two Value";
	cin >>a>>b;
	d = a + b * 5;
	cout<<"The Result Of d "<<d<<endl;
	e = d / a + 10;
	cout<<"The Result Of e"<<e<<endl;
	f = d + e - a * 120;
	cout <<"The Result Of f"<<f<<endl;
	return 0;
}
