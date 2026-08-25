#include<iostream>
using namespace std;

int main(){
	//Addition of Two Matrix 
	int rows, cols;
	cout<<"Enter the number of rows:"<<endl;
	cin>>rows;
	cout<<"Enter the number of cols:"<<endl;
	cin>>cols;
	int matrix1[rows][cols],matrix2[rows][cols],results[rows][cols];
		cout<<"Enter Matrix1 element: "<<endl;
		for(int i=0; i<rows; i++){
			for(int j=0; j<cols; j++){
				cin>>matrix1[i][j];
			}
		}
		cout<<"Enter the Matrix2 element: "<<endl;
		for(int i=0; i<rows; i++){
			for(int j=0; j<cols; j++){
				cin>>matrix2[i][j];
			}
		}
		
		for(int i=0; i<rows; i++){
			for(int j=0; j<cols; j++){
				results[i][j] = matrix1[i][j] + matrix2[i][j];
			}
		}
		cout<<"result is : "<<endl;
		for(int i=0; i<rows; i++){
			for(int j=0; j<cols; j++){
				cout<<results[i][j];
				
			}
			cout<<endl;
		}
		return 0;
		
}
