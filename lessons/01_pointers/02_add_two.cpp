#include <iostream>
using namespace std;

int main() { 

    int a, b, c;
    int* pa = &a;
    int* pb = &b;
    int* pc = &c;
    cin >> *pa;
    cin >> *pb;
    *pc=*pa+*pb;
    cout << *pc;
    
}
