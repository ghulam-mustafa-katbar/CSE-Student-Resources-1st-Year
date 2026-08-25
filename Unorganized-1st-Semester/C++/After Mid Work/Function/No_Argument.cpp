#include<iostream>
using namespace std;
void starline();
void starline(){
	for (int i = 0; i < 20; i++)
	cout<<"*";
}
int main(){
	starline();
	cout<<endl;
	cout<<"DataType:"<<"Size:"<<" "<<"Range:"<<endl;
	starline();
	cout<<endl;
	cout<<"int"<<"2"<<" "<<"----------"<<endl;
	cout<<"float"<<"4"<<" "<<"--------"<<endl;
	cout<<"char"<<"1"<<" "<<"---------"<<endl;
	cout<<"double"<<"8"<<" "<<"--------"<<endl;
	return 0;
}

