#include<iostream>
using namespace std;
int main (){
	int n = 7;
    int space = 0;
	int i,j;
	for(i = 0; i<n; i++){
		for(j = 0; j < space; j++ ){
			cout<<" ";
			
		}
	cout<<"*"<<endl;
	space += 2;
}
space = 0;

for(i = 0; i < n; i++){
	for(j = 0; j < space; j++){
		cout<<" ";
	}
	cout<<"*"<<endl;
	space += 2;
}
return 0;
	}
