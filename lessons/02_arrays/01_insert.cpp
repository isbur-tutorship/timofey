#include <iostream>
using namespace std;

// Write a C++ program to insert an element in an array at the specified position.

// Ввод:
// Input size of array: 5
// Array elements: 10, 20, 30, 40, 50
// Element to insert: 25
// Position where to insert: 3

// Вывод:
// Elements of array are: 10, 20, 25, 30, 40, 50

int main() { 
  int arr[5] = {10,20,30,40,50};
  int arr1[6];
  int n;
  int num;
  cin >>n;
  cin >> num;
  for(int i=0; i<6;i++){
    if(i<num){
      arr1[i]=arr[i];
    }
    if(i==num){
      arr1[i]=n;
    }
    if(i>num){
      arr1[i]=arr[i-1];
    }
  }

  for(int var:arr1){
    cout << var << " ";
  }
  
  
}