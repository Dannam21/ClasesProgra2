#include <iostream>
using namespace std;

int main(){


    int cantidad;
    cout<< "Cantidad de notas a ingresar: ";
    cin >> cantidad;
    
    int* numeros = new int[cantidad];

    for (int i=0; i<cantidad; i++){
        cout<< "Numero: " << i +1<<": ";
        cin>> numeros[i];
    }

    cout << "Numeros ingresados: "<< endl;

    for ( int i =0; i <cantidad; i++){
        cout<<numeros[i] << " ";
    }

    cout<<endl;
    delete[] numeros;
    numeros = nullptr;


    return 0;
}