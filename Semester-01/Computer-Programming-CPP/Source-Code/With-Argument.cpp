#include<iostream>
using namespace std;
void starline(int , char);
void starline(int n, char ch){
	for (int i = 0; i <= n; i++)
	cout<<"ch";
}
int main(){
	int n;
	char ch;
	cout<<"Enter Number you want "<<endl;
	cin>>n;
		cout<<"Enter Character you want "<<endl;
	cin>>ch;
	starline( n , ch);
	cout<<endl;
	cout<<"DataType:"<<"Size:"<<" "<<"Range:"<<endl;
	cout<<"int"<<"2"<<" "<<"----------"<<endl;
	cout<<"float"<<"4"<<" "<<"--------"<<endl;
	cout<<"char"<<"1"<<" "<<"---------"<<endl;
	cout<<"double"<<"8"<<" "<<"--------"<<endl;
	return 0;
}

