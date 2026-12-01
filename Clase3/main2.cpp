

#include <iostream>
using namespace std;

int main(){

    int numero = 10;

    int* p = &numero;

    cout << "Antes: " << numero << endl;
    
    *p = 50;

    cout << "Despues: " << numero << endl;

    return 0;
}