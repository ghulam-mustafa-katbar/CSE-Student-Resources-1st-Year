#include <iostream>

int main() {
    std::cout << "No.   Cube" << std::endl;
    for (int i = 1; i <= 10; ++i) {
        std::cout << i << "     " << i * i * i << std::endl;
    }
    return 0;
}

