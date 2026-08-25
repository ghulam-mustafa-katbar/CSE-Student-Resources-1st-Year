#include <iostream>

int main() {
  const int rows = 4;
  const int cols = 4;

  // Initialize the 2D array with values
  int matrix[rows][cols] = {
    {1, 0, 0, 0},
    {0, 1, 0, 0},
    {0, 0, 1, 0},
    {0, 0, 0, 1}
  };

  // (i) Access all 1s through their index numbers
  std::cout << "Indices of '1's in the matrix:" << std::endl;
  for (int i = 0; i < rows; ++i) {
    for (int j = 0; j < cols; ++j) {
      if (matrix[i][j] == 1) {
        std::cout << "matrix[" << i << "][" << j << "] = 1" << std::endl;
      }
    }
  }

  // (ii) Print the matrix using nested for loops
  std::cout << "\nMatrix:" << std::endl;
  for (int i = 0; i < rows; ++i) {
    for (int j = 0; j < cols; ++j) {
      std::cout << matrix[i][j] << " ";
    }
    std::cout << std::endl;
  }

  return 0;
}

