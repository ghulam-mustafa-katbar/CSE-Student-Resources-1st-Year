#include<iostream>
using namespace std;
void pattren(int ,char);
void pattren(int n, char ch)
{
	int i;
	for( i = 0; i <= n;i++)
	{
		cout<<ch;
	}
}
int main ()
{
	pattren(40,'=');
	cout<<endl;
	cout<<"Student Name: "<<"StudentID: "<<"Percange: "<<"Grade: "<<endl;
	pattren(40,'=');
	cout<<endl;
	cout<<"Ghulam"<<"23CSE01 "<<"80% "<<"A+ "<<endl;
	cout<<"Mustafa "<<"23CSE01 "<<"80% "<<"A+ "<<endl;
	cout<<"Murtaza "<<"23CSE01 "<<"80% "<<"A+ "<<endl;
	pattren(40,'+');
	cout<<endl;
	cout<<"1st Position"<<endl;
	pattren(40,'+');
	cout<<endl;
	cout<<"Student Name: "<<"StudentID: "<<"Percange: "<<"Grade: "<<endl;
	pattren(40,'-');
	cout<<endl;
	return 0;
}
