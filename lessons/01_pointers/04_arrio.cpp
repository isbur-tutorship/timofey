#include <iostream>
using namespace std;


int main() {

    //////////////////////////
    /*
        Нестандартный С++ код
    */
    // int n;
    // cin >> n;
    // int arr[n];
    
    /*
        Лучше было сделать так
    */
    const int n = 3;
    int arr[n];
    //////////////////////////
    
    int* ptr = arr;
    for(int i=0; i< n;i++){
        cin >> *(ptr+i);
    }
    for(int i=0; i< n;i++){
        cout << *(ptr+i);
    }

    //cout << *(ptr + 0) << endl;
}