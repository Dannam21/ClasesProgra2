#include <iostream>
using namespace std;

void llenar(int* numeros, int cantidad){

    for (int i =0; i< cantidad; i++){
        cout<<"Numero "<< i + 1 <<": ";
        cin>>numeros[i];
    }

}

void mostrar(int* numeros, int cantidad){

    cout<<"Contenido del arreglo: "<< endl;
    for (int i =0; i< cantidad; i++){
        cout<< numeros[i]<<" ";
    }

    cout<< endl;

}

int main(){

    int cantidad;

    cout<< "Cantidad de numeros: ";
    cin>> cantidad;

    int* numeros = new int[cantidad];

    llenar(numeros, cantidad);
   
    mostrar(numeros, cantidad);

    delete[] numeros;
    numeros = nullptr;


    return 0;
}