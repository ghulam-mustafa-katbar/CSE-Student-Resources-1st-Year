#include <iostream>

int main() {
    int rows = 10;
    int row = 1;
    // 1st part:
//Uper part
    for (int i = 1; i <= rows; ++i) {
        for (int j = 1; j <= rows - i+1; ++j) {
            std::cout << "*";
        }
        for (int k = 1; k <= 2 * i - 1; ++k) {
            std::cout << " ";
        }
        for (int l = 1; l <= rows - i; ++l) {
            std::cout << "$";
        }  
      std::cout << std::endl;
    }
    //Lower part:
   for (int i = 1; i <= row*10; ++i) {
        for (int j = i; j >= row; --j) {
            std::cout << "$";
        }
      for(int m =1; m <= rows -i ; ++m){
      	std::cout << " ";
	  }  
	  for(int n = 1; n <= rows-i; ++n){
	  	std::cout<<" ";
	  }
	  for(int o = 1; o <= i; o++){
	  	std::cout<<"*";
	  }
      
        std::cout << std::endl;
    }
// 2nd part:
  for (int i = 1; i <= rows; ++i) {
        for (int j = 1; j <= rows - i+1; ++j) {
            std::cout << "*";
        }
        for (int k = 1; k <= 2 * i - 1; ++k) {
            std::cout << " ";
        }
        for (int l = 1; l <= rows - i; ++l) {
            std::cout << "$";
        }  
      std::cout << std::endl;
    }
    //Lower part:
   for (int i = 1; i <= row*10; ++i) {
        for (int j = i; j >= row; --j) {
            std::cout << "$";
        }
      for(int m =1; m <= rows -i ; ++m){
      	std::cout << " ";
	  }  
	  for(int n = 1; n <= rows-i; ++n){
	  	std::cout<<" ";
	  }
	  for(int o = 1; o <= i; o++){
	  	std::cout<<"*";
	  }
      
        std::cout << std::endl;
    }
    

    return 0;
}
