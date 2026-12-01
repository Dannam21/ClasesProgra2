#include <iostream>
using namespace std;


void llenar(int* numeros, int cantidad){

    for (int i =0; i< cantidad; i++){
        cout<<"Numero "<< i + 1 <<": ";
        cin>>numeros[i];
    }

}

void mostrar(int* numeros, int cantidad){

    for (int i =0; i< cantidad; i++){
        cout<< numeros[i]<<" ";
    }

    cout<< endl;

}


int sumar(int* numeros, int cantidad){
    int suma = 0;

    for (int i = 0; i<cantidad; i++){
        suma = suma + numeros[i];
    }

    return suma;

}



int main(){

    
    int cantidad;

    cout << "Cantidad: ";
    cin >> cantidad;

    int* numeros= new int[cantidad];

    llenar(numeros, cantidad);

    cout<< " Arreglo: "<<endl;
    mostrar(numeros, cantidad);

    cout << "Suma: " << sumar(numeros, cantidad);
    cout<<endl;

    delete[] numeros;
    numeros = nullptr;

    return 0;
}