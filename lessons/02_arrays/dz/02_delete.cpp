// Write a C++ program to delete an element from array at specified position.

// Input array elements: 10 20 30 40 50
// Input position to delete: 2

// Output
// Array elements: 10, 30, 40, 50

#include <iostream>
using namespace std;

int main()
{
    const int n = 5;
    int* arr = new int[n] {10, 20, 30, 40, 50};
    int num;
    cin >> num;
    int arr1[n - 1];
    for (int i = 0, j = 0; i < n; i++) {
        if (i != num - 1) {
            arr1[j] = arr[i];
            j = j + 1;
        }
    }
    delete[] arr;

    for (int i = 0; i < n - 1; i++) {
        cout << arr1[i] << endl;
    }

    return 0;
}