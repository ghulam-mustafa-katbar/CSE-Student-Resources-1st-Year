#include <iostream>
#include <vector>

int main() {
    int m, n;
    std::cout << "Enter the number of rows (m): ";
    std::cin >> m;
    std::cout << "Enter the number of columns (n): ";
    std::cin >> n;

    std::vector<std::vector<int>> matrix(m, std::vector<int>(n));

    std::cout << "Enter the elements of the matrix:" << std::endl;
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> matrix[i][j];
        }
    }

    std::cout << "Row-wise sum of the matrix:" << std::endl;
    for (int i = 0; i < m; ++i) {
        int row_sum = 0;
        for (int j = 0; j < n; ++j) {
            row_sum += matrix[i][j];
        }
        std::cout << "Sum of row " << i + 1 << ": " << row_sum << std::endl;
    }

    return 0;
}

