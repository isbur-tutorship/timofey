#include <iostream>
using namespace std;

// Write a C++ program to create an array of size 4 with elements 9, 3, 12 & 7 and print its sum. Write separate programs, one using a for loop and one using a ranged for loop.


int main() { 
  int arr[4] ={9, 3, 12, 7};
  int sum=0;
  for(int var:arr){
    sum=sum+var;
  }
  cout << sum << endl;
}