#include <iostream>
using namespace std;

int main(){

    int* numero = new int;

    cout << "Ingrese numero: ";
    cin >> *numero;
    cout << "------------------"<<endl;

    cout << "Numero ingresado: "<< *numero <<endl;
    delete numero;
    numero = nullptr;

    
    return 0;
}