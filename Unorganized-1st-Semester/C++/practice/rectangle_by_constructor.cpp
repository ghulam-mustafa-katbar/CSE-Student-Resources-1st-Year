#include<iostream>
#include<string>
using namespace std;

class Rectangle{
	public:
		int height;
		int width;
		Rectangle(int a, int b){
			height = a;
			width = b;
		}
};
int main (){
	Rectangle Area(40 , 60);
	cout<<"The Area of Rectangle is: "<<endl;
	cout<<"Height is : "<<Area.height<<endl;
	cout<<"Width is : "<<Area.width<<endl;
	return 0;
}
