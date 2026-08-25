#include <iostream>
using namespace std;
int main(){
	float tempc,tempf;
	cout<<"Enter Temperature in Fahrenhiet Scale"<<endl;
	cin>>tempf;
	tempc = ((tempf -32)*5)/9;
	cout<<"Temperature in Centigrade"<<tempc<<endl;
	return 0;
	
}
