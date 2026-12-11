#include <iostream>
using namespace std;


int main() { 
  int n = 3;
  int** A = new int*[n];
  for(int i = 0; i < n; i++) {
      A[i] = new int[n];
  }
  
  
  int* ptrA = &A[0][0];
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      cin >> *(ptrA + i * n + j);
    }
  }
  
  int u; // A[u][y]
  int y;
  cin >> u;
  cin >> y;

  cout << *(ptrA + (u-1) * n + y-1);
}