#include <iostream>

int main() {
    int i, j, a[3][4] = {1,2,3,4,5,6,7,8,9,10,11,12};
    for(i = 2; i >= 0; i = i - 1)
    {
        for(j = 3; j >= 0; j = j - 1)
        {
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}
/*
Now, Let's Answer the Questions:

a. When i is 2 and j is 3, the element in which row and which column is printed?

Row: 2, Column: 3
Element: 12
b. When i is 2 and j is 2, the element in which row and which column is printed?

Row: 2, Column: 2
Element: 11
c. When i is 2 and j is 0, the element in which row and which column is printed?

Row: 2, Column: 0
Element: 9
d. When i is 1 and j is 3, the element in which row and which column is printed?

Row: 1, Column: 3
Element: 8
e. When the last element is printed, what is i and what is j?

i is 0, and j is 0 (after the last iteration of the loop).
The output of the code will be:

OUTPUT
12 11 10 9 
8 7 6 5 
4 3 2 1 */
