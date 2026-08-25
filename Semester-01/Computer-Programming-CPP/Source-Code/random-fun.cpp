#include <iostream>
#include <random>
int main() {
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> dis(0, 99);  
  int randomNum = dis(gen);
  std::cout << "The random number is: " << randomNum << std::endl;
  return 0;
}

O