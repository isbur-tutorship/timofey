#include <iostream>
using namespace std;


int main() { 
  int n=3;
  int A [n][n];
  int* ptrA=A;
  for(int i=0;i<n;i++){
    cin >> *(ptrA+i);
  }
  
  int u; //номер массива который ищем
  cin >> u;
  if(u>n || u<1){
    cout << "No";
    exit(0);
  }

  cout << *(ptrA+u-1);
}