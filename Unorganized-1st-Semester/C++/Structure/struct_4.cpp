#include <iostream>    
using namespace std;   
 struct rectdemo      
{      
   int w, h;       
 };      
int main(void) {    
    struct rectdemo rec;    
    rec.w=8;    
    rec.h=5;    
   cout<<"Area of Rectangle is: "<<(rec.w * rec.h)<<endl;    
 return 0;    
}  
