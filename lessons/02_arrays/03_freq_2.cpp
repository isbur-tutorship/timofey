#include <iostream>
using namespace std;

// Write a C++ program to input elements in array and find frequency of each element in array.

// Ввод:
// array elements: 5, 10, 2, 5, 50, 5, 10, 1, 2, 2

// Вывод:
// Frequency of 5 = 3
// Frequency of 10 = 2
// Frequency of 2 = 3
// Frequency of 50 = 1
// Frequency of 1 = 1

int main() { 
  int arr[10] = {5, 10, 2, 5, 50, 5, 10, 1, 2, 2};
  int arr1[10];
  
  for(int i=0;i<10;i++){
    if (arr1[i] == -1) {
      continue;
    }
    arr1[i] = 1;
    for(int j=i+1;j<10;j++){
      if(arr[j]==arr[i]){
        arr1[i]+=1;
        arr1[j] = -1;
      }
    }
    
      
  }

  for (int i = 0; i < 10; ++i){
    if (arr1[i] != -1) {
      cout << arr[i] << " " << arr1[i] << endl;
    }
    
  }

  
}