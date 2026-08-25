#include <iostream>
using namespace std;
int main(){
	int car1,car2,car3;
	float avg_speed;
	cout<<"Enter Speed of Three Cars"<<endl;
	cin >> car1 >> car2>>car3;
	avg_speed = (car1 + car2 +car3)/3;
	cout <<"Average speed of Three Cars is "<<avg_speed;
	return 0;
}
