#include<iostream>
using namespace std;
int main(){
	int n = 7;
	int mid = n/1+2;
	int j;
	// X pattern
	for(int i = 0; i < n; i++){
		for(j = 0; j < n; j++){
			if(j == i || j == n -1 -i|| j == mid -i -1){
				cout<<"*";
			}
			else{
				cout<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
