#include <iostream>
using namespace std;
int main (){
    int sum=0;
    int A[2][2] = {{1,3},{2,4}};
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            sum+=A[i][j];
            
        }
        
    }
    cout<<sum<<" is sum of all elements";
        cout<<endl;
    return 0;

