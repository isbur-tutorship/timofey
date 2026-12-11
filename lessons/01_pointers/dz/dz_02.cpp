#include <iostream>
using namespace std;

// Обратить, не создавая дополнительный массив

int main() { 
  int n=3;
  int A [n];
  int B [n];
  int* ptrA=A;
  int* ptrB=B;
  for(int i=0;i<n;i++){
    cin >> *(ptrA+i);
  }
  for(int i=0;i<n;i++){
    *(ptrB+n-i-1)=*(ptrA+i);
  }

  for(int i=0; i< n;i++){
    cout << B[i] << endl;
  }
}