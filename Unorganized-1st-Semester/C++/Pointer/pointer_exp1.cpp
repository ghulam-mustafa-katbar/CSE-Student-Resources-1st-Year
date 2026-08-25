#include <iostream>
using namespace std;
int main() {
    int var = 5;
    int* pointVar;

pointVar = &var; 							// store address of var

cout << "var = " << var << endl; 				// print var

cout << "*pointVar = " << *pointVar << endl;		 // print *pointVar

cout << "Changing value of var to 7:" << endl;

var = 7;								 // change value of var to 7

cout << "var = " << var << endl;				// print var

cout << "*pointVar = " << *pointVar << endl;		 // print *pointVar

cout << "Changing value of *pointVar to 16:" << endl;

*pointVar = 16;							// change value of var to 16

cout << "var = " << var << endl;			 	// print var

cout << "*pointVar = " << *pointVar << endl;		 // print *pointVar

    return 0;
}

