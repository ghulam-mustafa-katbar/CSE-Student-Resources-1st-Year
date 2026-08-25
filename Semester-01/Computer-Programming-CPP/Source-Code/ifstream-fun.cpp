#include <iostream>
#include <fstream>
void processFile(std::ifstream& file) {
    // Function code to process the file
    std::string line;
    while (std::getline(file, line)) {
        std::cout << line << std::endl;
    }
}
int main() {
    std::ifstream inputFile("filename.txt");
    if (inputFile.is_open()) {
        processFile(inputFile);
        inputFile.close();
    } else {
        std::cout << "Failed to open the file." << std::endl;
    }
    return 0;
}