#include <iostream>
using namespace std;

int main(){

    // int numero =10;
    // int* p = &numero;
    int* p = new int;

    *p = 50;

    cout<< "Direccion: "<< p <<endl;
    cout << "Valor: " << *p << endl;

    delete p;

    p = nullptr;
    
    return 0;
}