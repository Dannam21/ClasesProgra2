#include <iostream>
using namespace std;


int main() {

    int numero =20;

    int* puntero = &numero;

    cout << "Antes: " << numero << endl;

    *puntero =250;

    cout << "Despues: " << numero << endl;

    return 0;
}
