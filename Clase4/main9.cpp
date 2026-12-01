#include <iostream>
using namespace std;

void pedirCantidad(int& cantidad){
    cout<< "Cantidad de elementos: ";
    cin>> cantidad;
}

void llenar(int* numeros, int cantidad){
    for (int i=0; i < cantidad; i++){
        cout<< "Elemento "<< i+1 << ": ";
        cin>> numeros[i];
    }
}

void mostrar(int* numeros, int cantidad){
    for (int i =0; i< cantidad; i++){
        cout<< numeros[i]<<" ";
    }
    cout<< endl;
}


void sumarPrefijos(int* numeros, int cantidad){
    for (int i =0; i< cantidad; i++){
        numeros[i] = numeros[i] + numeros[i-1];
    }
}

void ordenarDescendente(int* numeros, int cantidad){
    for (int i =0; i<cantidad-1; i++){
        for ( int j=i+1; j<cantidad; j++){

            if (numeros[i] < numeros[j]){

                int temporal = numeros[i];
                numeros[i] = numeros[j];

                numeros[j] = temporal;

            }

        }
    }
}


int main(){

    int cantidad;
    pedirCantidad(cantidad);

    int* numeros = new int[cantidad];
    llenar(numeros, cantidad);

    cout<< "Original: "<<endl;
    mostrar(numeros, cantidad);

    sumarPrefijos(numeros, cantidad);
    cout<< "Suma de prefijos: "<<endl;
    mostrar(numeros, cantidad);

    ordenarDescendente(numeros, cantidad);
    cout<< "Orden descendente: "<<endl;
    mostrar(numeros, cantidad);

    delete[] numeros;
    numeros = nullptr;

    return 0;
}