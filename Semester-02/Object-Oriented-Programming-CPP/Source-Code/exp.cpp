#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    
    // Upper triangle
    for(int i=1;i<=n;i++)
    {
        // Printing spaces
        for(int sp=1;sp<=(n-i);sp++)
        {
            cout<<" ";
        }
        
        // Printing stars
        for(int j=1;j<=(2*i-1);j++)
        {
            cout<<"!";
        }
        cout<<endl;
    }
    
    // Lower triangle
    for(int i=n-1;i>=1;i--)
    {
        // Printing spaces
        for(int sp=1;sp<=(n-i);sp++)
        {
            cout<<" ";
        }
        
        // Printing stars
        for(int j=1;j<=(2*i-1);j++)
        {
            cout<<"!";
        }
        cout<<endl;
    }
    return 0;
}

