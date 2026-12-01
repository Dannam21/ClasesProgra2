#include <iostream>
using namespace std;


int main() {

    int numero =20;

    int* puntero = &numero;

    cout << "numero: "<< numero << endl; //valor
    cout << "&numero: "<< &numero << endl; //direccion de numero(variable)
    cout << "puntero: "<< puntero << endl; //direccion que almacena
    cout << "*puntero: "<< *puntero << endl;//valor que existe en esa direccion puntero = &numero 

    return 0;
}
