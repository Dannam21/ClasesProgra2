
// Crear un puntero inicialmente en nullptr.
// Hacer que el puntero apunte a a.
// Mostrar:
// valor de a
// dirección de a
// contenido del puntero
// valor apuntado por el puntero
// Modificar a mediante el puntero y convertirla en 50.
// Cambiar el puntero para que ahora apunte a b.
// Modificar b mediante el puntero y convertirla en 100.
// Crear una función que reciba un puntero y cambie el valor apuntado a 500.
// Finalmente volver el puntero a nullptr.


#include <iostream>
using namespace std;

void cambiar(int* numero){
    *numero = 500;
}


int main() {

    int a = 10;
    int b = 20;

    int* puntero = nullptr;

    cout << "a: " << a <<endl;
    cout << "Direccion de a: "<< &a <<endl;
    // cout << "contenido del puntero: " << puntero<<endl;
    // cout << "valor apuntando: " << *puntero << endl;  
    
    
    // modificar a = 50

    puntero = &a;
    *puntero = 50;
    cout << "*puntero a = " << *puntero << endl;

    puntero = &b;
    cout << puntero << endl;
    cout << *puntero << endl;

    *puntero = 100;
    cout << "*puntero b = " << *puntero << endl;


    cambiar(&b);
    cout << b <<endl;


    puntero = nullptr;
    if (puntero == nullptr){
        cout<< " el puntero ya no apunta a ninguna variable "<< endl;
    }

  
    return 0;
}
