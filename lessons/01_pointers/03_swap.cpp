#include <iostream>
using namespace std;


void swap(int* pc, int* pd){
    int t=*pc;
    *pc=*pd;
    *pd=t;
}


int main() { 

    // Инициализация переменных
    int a, b;
    int* pa=&a;
    int* pb=&b;
    // Ввод
    cin >> a >> b;

    // Swap
    swap(pa, pb);
    // swap(&a, &b);
    
    // Вывод
    cout << *pa << " " << *pb;
}
