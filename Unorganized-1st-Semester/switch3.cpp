#include<iostream>
using namespace std;
int main()
{
	int ap,fe,laag,cp,cf;
	int percentage,total_sub;
	char grade;
	cout<<"enter five number"<<endl;
	cin>>ap>>fe>>laag>>cp>>cf;
	total_sub=ap+fe+laag+cp+cf;
	percentage=(total_sub*100)/400;
	
	
	//switch case to determine grade based on percentage
	switch (percentage /10)
	{
		case 10:
		case 9:
			grade='A';
			break;
		case 8:
			grade='B';
			break;
		case 7:
			grade='C';
			break;
		case 6:
			grade='D';
			break;
		default:
			grade = 'F';
	}
	cout<<"total_sub"<<total_sub<<endl;
	cout<<"percentage"<<percentage<<"%"<<endl;
	 cout<<"grade"<<grade<<endl;
}
