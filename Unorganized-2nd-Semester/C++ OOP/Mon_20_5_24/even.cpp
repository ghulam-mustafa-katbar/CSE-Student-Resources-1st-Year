
#include <iostream>
using namespace std;
int main (){
    int e[5],size=5,i,num,count=0;
cout<<"enter  numbers: ";
while(count<size){
    cin>>num;
    if(num%2==0){
        e[count]=num;
        count++;
    }
    else{
        cout<<"Please enter even number";
    }
}
cout<<"Even number entered : "<<endl;
for(i=0; i<size; i++){
    cout<<e[i]<<" ";
}
    return 0;
}
