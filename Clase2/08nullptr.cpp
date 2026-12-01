#include <iostream>
using namespace std;

int main() {

    int* puntero = nullptr;

    if (puntero == nullptr) {
        cout << "El puntero no apunta a ninguna variable" << endl;  
    }  
    
    int numero = 10;
   
    puntero = &numero;

    cout << endl;
    cout<< "Ahora el puntero vale: " << *puntero << endl;
    cout<< "en la direccion: " << puntero << endl;


    return 0;
}
