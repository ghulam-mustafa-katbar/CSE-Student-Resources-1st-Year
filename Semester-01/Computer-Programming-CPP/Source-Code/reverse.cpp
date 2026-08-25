#include <iostream>
#include <algorithm>
int main() {
  int numbers[] = {1, 2, 3, 4, 5};
  std::reverse(numbers, numbers + 5);
  for (int i = 0; i < 5; i++) {
    std::cout << numbers[i] << " ";
  }
  std::cout << std::endl;
  return 0;
}