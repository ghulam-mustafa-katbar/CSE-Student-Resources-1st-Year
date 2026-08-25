#include <iostream>
#include <array>
#include <algorithm>
int main() {
  std::array<int, 5> numbers = {5, 2, 8, 1, 3};
  std::sort(numbers.begin(), numbers.end());
  for (int i = 0; i < numbers.size(); i++) {
    std::cout << numbers[i] << " ";
  }
  std::cout << std::endl;
  return 0;
}