#include<iostream>
using namespace std;
int main(){
	int tempf, tempc;
	cout<<"Enter temp in tempf:"<<endl;
	cin>>tempf;
	tempc = (tempf-32)*5/9;
	cout<<"Temp in Centigrade:"<<tempc<<endl;
	return 0;
}