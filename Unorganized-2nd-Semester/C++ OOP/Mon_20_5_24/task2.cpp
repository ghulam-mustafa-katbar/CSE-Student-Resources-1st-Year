#include <iostream>
using namespace std;
int main (){
    int C[3][3] = {{1,3,2},{2,4,1}};
    for(int i=0; i<2; i++){
        for(int j=0; j<=2; j++){
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
