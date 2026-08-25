#include <iostream>
using namespace std;
int main() {
    int n ;
    int i, j, sp = 1;
    cout<<"Enter Any NUmber:"<<endl;
    cin>>n;
    sp = n - 1;
    //uper part
    for (j = 1; j <= n; j++) {
        for (i = 1; i <= sp; i++) {
            cout << " ";
        }
        sp--;
        for (i = 1; i <= 2 * j - 1; i++) {
            cout << "*";
        }
        cout << endl;
    }
    //lower part
    sp = 1;
    
    for (j = 1; j <= n - 1; j++) {
        for (i = 1; i <= sp; i++) {
            cout << " ";
        }
        sp++;
        for (i = 1; i <= 2 * (n - j) - 1; i++) {
            cout << "*";
        }
        cout <<endl;
    }
    
    return 0;
}

