

#include <iostream>
using namespace std;

int main(){

    int numero = 10;

    int* p = &numero;

    cout << numero << endl;
    cout << &numero << endl;
    cout << p << endl;
    cout << *p << endl;

    return 0;
}