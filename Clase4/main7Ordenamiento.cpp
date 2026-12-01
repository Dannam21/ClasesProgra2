#include <iostream>
using namespace std;

void mostrar(int* numeros, int cantidad){

    for (int i =0; i< cantidad; i++){
        cout<< numeros[i]<<" ";
    }

    cout<< endl;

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

    int cantidad = 5;
    int* numeros = new int[cantidad];

    numeros[0] = 10;
    numeros[1] = 20;
    numeros[2] = 60;
    numeros[3] = 40;
    numeros[4] = 50;

    cout<< "Arreglo: "<< endl;
    mostrar(numeros,cantidad);

    ordenarDescendente(numeros, cantidad);
    cout << "Despues: "<< endl;

    mostrar(numeros,cantidad);


    delete[] numeros;
    numeros = nullptr;
    
    return 0;
}