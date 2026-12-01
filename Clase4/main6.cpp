#include <iostream>
using namespace std;

void mostrar(int* numeros, int cantidad){

    for (int i =0; i< cantidad; i++){
        cout<< numeros[i]<<" ";
    }

    cout<< endl;

}


void sumaPrefijos(int* numeros, int cantidad){
    for (int i =0; i< cantidad; i++){
        numeros[i] =  numeros[i] +  numeros[i-1];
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

    sumaPrefijos(numeros, cantidad);
    cout<<"Suma de prefijos: "<<endl;

    mostrar(numeros, cantidad);

    delete[] numeros;
    numeros = nullptr;
    
    return 0;
}