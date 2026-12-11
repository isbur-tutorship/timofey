// Write a C++ program to input elements in array and search whether an element exists in array or not.

// size of array: 10
// elements in array: 10, 12, 20, 25, 13, 10, 9, 40, 60, 5

// Element to search is: 25
// Element found at index 3

#include <iostream>
using namespace std;

int main()
{
    const int n1 = 10;
    int arr1[n1] = { 10, 12, 20, 25, 13, 10, 9, 40, 60, 5 };
    int num;
    cin >> num;
    int index = -1;
    for (int i = 0; i < n1; i++) {
        if (arr1[i] == num) {
            index = i+1;
        }
    }
    cout << index;

    return 0;
}