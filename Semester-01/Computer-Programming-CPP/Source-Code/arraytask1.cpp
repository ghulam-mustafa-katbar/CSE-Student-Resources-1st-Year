#include<iostream>
using namespace std;
int main(){
	float temp [30];
	int i;
	cout<<"Enter temp for 5 cities "<<endl;
	for(i = 0; i <= 4; i++)
	{
		cin>>temp[i];
	}
	for(i =1; i <= 1; i++)
		{
		cout<<"Result temp for 5 cities "<<endl;
		cout<<temp[0]<<endl;
		cout<<temp[1]<<endl;
		cout<<temp[2]<<endl;
		cout<<temp[3]<<endl;
		cout<<temp[4]<<endl;
	}
	return 0;
	
}
