#include <iostream>
using namespace std;

int findLargestElement(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int arr[] = {10, 20, 5, 15};
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << "Largest element in the array: " << findLargestElement(arr, size);
    return 0;
}

