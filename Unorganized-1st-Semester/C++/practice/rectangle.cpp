#include<iostream>
#include<string>
using namespace std;

struct rectangle {
	int height;
	int width;
};
 
 int main(){
 	rectangle data1;
 	data1.height = 20;
 	data1.width = 40;
 	cout<<"Height: "<<data1.height<<endl;
 	cout<<"Width: "<<data1.width<<endl;
 	return 0;
 }
