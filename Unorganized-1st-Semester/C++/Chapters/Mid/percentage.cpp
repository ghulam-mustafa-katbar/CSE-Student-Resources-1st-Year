#include <iostream>
using namespace std;
int main() {
int mark1, mark2, mark3, mark4, mark5,max=500;
 cout << "Enter marks for 5 subjects:" <<endl;
cout << "Enter mark for subject 1"<<endl;
    cin >> mark1;
cout << "Enter mark for subject 2"<<endl;
    cin >> mark2;
cout << "Enter mark for subject 3"<<endl;
    cin >> mark3;
cout << "Enter mark for subject 4"<<endl;
    cin >> mark4;
 cout << "Enter mark for subject 5"<<endl;
    cin >> mark5;
float sum = mark1 + mark2 + mark3 + mark4 + mark5/5;
float percentage= (sum)/max *100;

 cout<<"Your Marks : "<<sum<<endl;
    cout << "Percentage: " << percentage<<endl;
    if (percentage > 90)
    {
    	cout <<"Your Grade is : A1"<<endl;
	}
	else 
	if(percentage >70)
	{
		cout <<"Your Grade is : A"<<endl;
	}
	else
	if (percentage > 60){
		cout <<"Your Grade is : B"<<endl;
	}
	else
		if (percentage > 50) {
		cout<<"Your Grade is : C"<<endl;
	}
	else
		if (percentage > 40 ) {
		cout<<"Your Grade is : D"<<endl;
	}
	else
		if (percentage > 33) {
		cout<<"Your Grade is : E"<<endl;
	}
	else
	if (percentage < 33) {
		cout<<"Sorry You are Fail!!"<<endl;
	}
	else
return 0;
}
