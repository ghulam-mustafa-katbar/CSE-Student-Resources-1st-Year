
/*
(i) `strcpy(str3, str1);`

This statement uses the `strcpy`
 function to copy the contents of `str1` to `str3`. The `strcpy` 
 function stands for "string copy" and is used to copy the characters from one string to another.
  In this case, the characters from `str1` are copied into `str3`.
*/
#include<iosteam>
#include <cstring>
int main(){

// Example usage:
char str1[] = "Hello";
char str3[20];  // Make sure str3 has enough space to accommodate str1
strcpy(str3, str1);
return 0
}
/*
(ii) `len = strlen(str3);`

This statement uses the `strlen` 
function to calculate the length of the string `str3`. 
The `strlen` 
function returns the number of characters in a string excluding the null-terminator (`'\0'`).

*/
#include<iosream>
#include <cstring>
int main(){

// Example usage:
char str3[] = "Hello";
size_t len = strlen(str3);}
}
/*
(iii) `strcat(str3, str2);`

This statement uses the `strcat` function to concatenate 
(append) the contents of `str2` to the end of `str3`.
 The `strcat` function stands for "string concatenate" and is used
  to concatenate two strings by appending the characters of one string to the end of another.

*/
#include <iosream>
#include <cstring>
int main()[{
// Example usage:
char str2[] = " World!";
char str3[20];  // Make sure str3 has enough space to accommodate str2
strcpy(str3, "Hello");
strcat(str3, str2);
}
/*
After the third statement, `str3` will contain "Hello World!". 
Ensure that the destination string (`str3` in this case) 
has enough space to accommodate the concatenated result.*/
