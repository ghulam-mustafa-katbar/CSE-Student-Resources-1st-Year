#include<iostream>
using namespace std;
int main(){
	//WAP that take input of 5 cities temp as input (using for loop) and call the first and last element of array (using idex number)?
	float temp [30];
	int i;
		cout<<"Enter temp for 5 cities "<<endl;
	for(i = 0; i <= 4; i++)
	{
	
		cin>>temp[i];
			cout<<temp[0]<<endl;
	     	cout<<temp[4]<<endl;
	}

	return 0;
}
