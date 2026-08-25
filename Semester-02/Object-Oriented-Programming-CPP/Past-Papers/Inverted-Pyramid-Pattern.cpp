#include <iostream>

int main() {
    int rows;

    std::cout << "Enter the number of rows: ";
    std::cin >> rows;

    for (int i = rows; i >= 1; --i) {
        for (int j = rows; j > i; --j) {
            std::cout << "  ";
        }
        for (int k = 1; k <= (2 * i - 1); ++k) {
            std::cout << "* ";
        }
        std::cout << std::endl;
    }

    return 0;
}

