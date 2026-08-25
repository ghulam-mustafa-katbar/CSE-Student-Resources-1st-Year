#inclued<iostream>
using namespace std;
struct Distance{
int feet;
int inch;
};
int main(){
	Distance d;
	cout<<"Enter Distance in Feet & Inch :"<<endl;
	cin>>d.feet>>d.inch;
	int a = d.feet*12;
	int b = a+d.inch;
	cout<<"Sum of Feet and Inch is: "<<b<<endl;
	return 0;
}
