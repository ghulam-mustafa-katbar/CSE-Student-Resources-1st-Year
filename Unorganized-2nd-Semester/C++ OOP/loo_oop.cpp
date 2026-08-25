#include<iostream>
using namespace std;
int main() {
int a = 1;
int b = 1;
int c;

cout<<b<<"\n"<<b<<"\n";
for(int i = 1; i <=6; i++){
c=	a+b;
	cout<<c<<endl;
	a=b;
	b=c;
}
return 0;
}
