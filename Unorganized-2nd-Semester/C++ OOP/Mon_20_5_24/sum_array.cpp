
#include <iostream>
using namespace std;
int main (){
    int A[4],B[4],C[4],i,j,k;
    cout<<"Enter 5 numbers: ";
    for(i=0; i<5; i++){
        cin>>A[i];
    }
    cout<<"Enter 5 numbers: ";
    for(j=0; j<5; j++){
      cin>>B[j];  
    
    }

for(k=0; k<5; k++){
     
     C[k]=A[k]+B[k];  
    cout<<C[k]<<endl;
    }
}
