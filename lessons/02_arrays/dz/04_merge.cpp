// Write a C++ program to input elements in two arrays and merge two arrays into a third array.

// first array elements: 1, 4, 6, 9, 15
// second array elements: 2, 5, 8, 10

// Merged array in ascending order = 1, 2, 4, 5, 6, 8, 9, 10, 15

#include <iostream>
using namespace std;

int main()
{
    const int n1 = 5;
    int arr1[n1] = { 1, 4, 6, 9, 15 };
    const int n2 = 4;
    int arr2[n2] = { 2, 5, 8, 10 };
    int arr3[n1 + n2];
    for (int i = 0; i < n1 + n2; i++) {
        if (i % 2 == 0) {
            arr3[i] = arr1[i / 2];
        }
        else{
            arr3[i] = arr2[(i - 1) / 2];
        }
    }
    for (int i = 0; i < n1 + n2; i++) {
        cout << arr3[i]<< endl;
    }

    return 0;
}