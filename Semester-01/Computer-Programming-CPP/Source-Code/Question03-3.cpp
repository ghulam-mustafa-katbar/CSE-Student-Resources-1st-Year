#include <iostream>
#include <cstring>

int main() {
    char str1[] = "Hello";
    char str2[] = "World";
    char str3[20];
    char str4[20];
    char str5[20];

    // strcpy()
    strcpy(str3, str1);

    // strcat()
    strcat(str3, str2);

    // strlen()
    int length = strlen(str3);

    // strrev()
    strrev(str3);

    // strupr()
    for (int i = 0; str3[i]; i++) {
        str5[i] = toupper(str3[i]);
    }

    // strlwr()
    for (int i = 0; str5[i]; i++) {
        str4[i] = tolower(str5[i]);
    }

    std::cout << "Concatenated String: " << str3 << std::endl;
    std::cout << "Length of Concatenated String: " << length << std::endl;
    std::cout << "Reversed String: " << str3 << std::endl;
    std::cout << "Uppercase String: " << str5 << std::endl;
    std::cout << "Lowercase String: " << str4 << std::endl;

    return 0;
}

