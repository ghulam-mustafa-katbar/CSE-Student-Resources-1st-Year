#include<iostream>
using namespace std;
int main(){
	/*
	3.1, 3.2, 3.3, 3.4, 3.5
	1.1, 1.2, 1.3, 1.4, 1.5
	5.5, 5.6, 5.7, 5.8, 5.9
	8.3, 8.4, 8.5, 8.6, 8.7
	7.2, 7.3, 7.4, 7.5, 7.6
	*/
	float sum;
	float Array [5][5] = {
	{3.1, 3.2, 3.3, 3.4, 3.5},
	{1.1, 1.2, 1.3, 1.4, 1.5},
	{5.5, 5.6, 5.7, 5.8, 5.9},
	{8.3, 8.4, 8.5, 8.6, 8.7},
	{7.2, 7.3, 7.4, 7.5, 7.6}
	};
	int i,j;
	for(i = 0; i<= 5; i++){
		for(j = 0; j<= 5; j++){
			cout<<Array[i][j]<<endl;
		}
	}
		cout<<Array[0][0]<<endl;
		cout<<Array[1][1]<<endl;
		cout<<Array[2][2]<<endl;
	    cout<<Array[3][3]<<endl;
	    cout<<Array[4][4]<<endl;
	    sum = Array[0][0] + Array[1][1] + Array[2][2] + Array[3][3] + Array[4][4] ;
	    cout<< "The Sum of Diagonal Array is :"<<sum<<endl;	    
  float   a = Array[0][0];
  float   b = Array[1][1];
  float   c = Array[2][2];
  float   d = Array[3][3];
  float   e = Array[4][4];
  float maxValue = a;
  if (b > maxValue) maxValue = b;
  if (c > maxValue) maxValue = c;
  if (d > maxValue) maxValue = d;
  if (e > maxValue) maxValue = e;
  float  minValue = a;
  if (b < minValue) minValue = b;
  if (c < minValue) minValue = c;
  if (d < minValue) minValue = d;
  if (e < minValue) minValue = e;
  cout << "Maximum value: " << maxValue << endl;
  cout << "Minimum value: " << minValue << endl;
	return 0;
}
