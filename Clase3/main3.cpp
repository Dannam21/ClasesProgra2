#include <iostream>
using namespace std;

int main(){

    int numero = 10;
    double decimal = 15.5;

    int* p = &numero;
    double* p2 = &decimal;

    cout << "P1: " << *p << endl;
    cout << "P2: " << *p2 << endl;

    return 0;
}