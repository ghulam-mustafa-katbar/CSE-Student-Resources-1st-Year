#include <iostream>
using namespace std;
int main() {
    for (int i = 30; i >= 10; --i) {
    	i-=3;
        cout << i << " ";
    }

    cout << "Sequence"<<endl;

    return 0;
}
