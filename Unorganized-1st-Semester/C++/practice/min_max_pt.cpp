#include <iostream>

using namespace std;

int main() {
 int a = 3, b = 4, c = 6, d = 7, e = 8;

 // Find the maximum value
 int maxValue = a;
 if (b > maxValue) maxValue = b;
 if (c > maxValue) maxValue = c;
 if (d > maxValue) maxValue = d;
 if (e > maxValue) maxValue = e;

 // Find the minimum value
 int minValue = a;
 if (b < minValue) minValue = b;
 if (c < minValue) minValue = c;
 if (d < minValue) minValue = d;
 if (e < minValue) minValue = e;

 // Print the results
 cout << "Maximum value: " << maxValue << endl;
 cout << "Minimum value: " << minValue << endl;

 return 0;
}

