#include <iostream>

int main() {
    int rows;

    std::cout << "Enter the number of rows: ";
    std::cin >> rows;

    // Upper part of the hollow diamond
    for (int i = 1; i <= rows; ++i) {
        for (int j = i; j < rows; ++j) {
            std::cout << " ";
        }
        for (int j = 1; j <= (2 * i - 1); ++j) {
            if (j == 1 || j == (2 * i - 1)) {
                std::cout << "*";
            } else {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }

    // Lower part of the hollow diamond
    for (int i = rows - 1; i >= 1; --i) {
        for (int j = rows; j > i; --j) {
            std::cout << " ";
        }
        for (int j = 1; j <= (2 * i - 1); ++j) {
            if (j == 1 || j == (2 * i - 1)) {
                std::cout << "*";
            } else {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }

    return 0;
}

