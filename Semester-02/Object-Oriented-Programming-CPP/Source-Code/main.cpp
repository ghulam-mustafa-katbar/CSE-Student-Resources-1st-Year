#include "CGPA.h"
#include<iostream>
#include<string>
using namespace std;

int main() 
{
	CGPA obj;
	obj.setCreditHours1();
	obj.setCreditHours2();
	obj.setCreditHours3();
	obj.setCreditHours4();
	obj.setCreditHours5();
	obj.setQualityPoints1();
	obj.setQualityPoints2();
	obj.setQualityPoints3();
	obj.setQualityPoints4();
	obj.setQualityPoints5();
	obj.TotalCreditHours();
	obj.TotalQualityPoints();
	obj.calculateCGPA();
	cout<<endl;
	obj.displayCGPA();

	
	
	return 0;
}