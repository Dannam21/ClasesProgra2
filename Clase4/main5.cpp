#include <iostream>
using namespace std;

void mostrar(int* numeros, int cantidad){

    for (int i =0; i< cantidad; i++){
        cout<< numeros[i]<<" ";
    }

    cout<< endl;

}

int encontrarMayor (int* numeros, int cantidad){
    int numeroMayor = numeros[0];

    for (int i = 0; i<cantidad; i++){
        if (numeros[i] > numeroMayor){
            numeroMayor = numeros[i];
        }
    }

    return numeroMayor;
}


int encontrarMenor(int* numeros, int cantidad){
    int numeroMenor = numeros[0];

    for (int i = 0; i<cantidad; i++){
        if (numeros[i] < numeroMenor){
            numeroMenor = numeros[i];
        }
    }

    return numeroMenor;

}



int main(){

    int cantidad = 5;
    int* numeros = new int[cantidad];

    numeros[0] = 10;
    numeros[1] = 20;
    numeros[2] = 60;
    numeros[3] = 40;
    numeros[4] = 50;

    cout<< "Antes: "<< endl;
    mostrar(numeros,cantidad);


    cout<< "Mayor: "<< encontrarMayor(numeros, cantidad)<<endl;

    cout<< "Menor: "<< encontrarMenor(numeros, cantidad)<<endl;

    delete[] numeros;
    numeros = nullptr;
    
    return 0;
}