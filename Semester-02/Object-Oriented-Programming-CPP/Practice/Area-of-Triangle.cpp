#include<iostream>
using namespace std;
class Triangle{
	private: 
	int side1, side2,side3;
	public:
	Trinagle(int s1, int s2, int s3):side1(s1),side2(s2),side3(s3){
	}
	calulateArea(){
		int s = (side1+side2+side3)/2.0;
		return sqrt(s*(s-side1)*(s-side2)*(s-side3));
	}
	calculatePet(){
		return side1+side2+side3;
	}
};
int main(){
	Triangle t;
	cout<<"Enter The trinagle sides : Side1 , Side2, Side3 :"<<endl;
	cin>>side1>>side2>>side3;
	t.calculateArea();
	t.calculatePet();
}