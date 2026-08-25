#include<iostream>
using namespace std;

// Function prototype
void factorial(int &fact); // Pass 'fact' by reference

int main() // 'main' function should return int
{
    int fact = 1;
    factorial(fact);
    return 0; // Return 0 to indicate successful execution
}

// Function definition
void factorial(int &fact) // 'fact' should be passed by reference to modify its value
{
    int i, num;
    cout << "Enter a number: " << endl;
    cin >> num;

    for (i = 1; i <= num; i++)
    {
        fact = fact * i;
    }

    cout << "Factorial of number " << num << " is " << fact << endl; // Fixed syntax for output
}

