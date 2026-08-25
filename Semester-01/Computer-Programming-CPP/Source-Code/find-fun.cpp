#include <iostream>
#include <vector>
#include <algorithm>
int main() {
  std::vector<int> numbers = {1, 2, 3, 4, 5};
  auto it = std::find(numbers.begin(), numbers.end(), 3);
  if (it != numbers.end()) {
    std::cout << "The element 3 is found at index " << it - numbers.begin() << std::endl;
  } else {
    std::cout << "The element 3 is not found" << std::endl;
  }
  return 0;
}