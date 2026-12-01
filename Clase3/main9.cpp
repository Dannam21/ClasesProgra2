#include <iostream>
using namespace std;

int main(){

    int cantidad;

    cout << "Cantidad de notas: ";
    cin>> cantidad;

    double* notas = new double[cantidad];

    for (int i = 0; i<cantidad; i++){
        cout<< "Nota " << i + 1 << ": ";
        cin>> notas[i];
    }

    double suma = 0;

    for (int i = 0; i <cantidad; i++){
        suma += notas[i];
    }

    double promedio = suma / cantidad;

    cout<< "Promedio: "<< promedio << endl;
    delete[] notas;
    notas = nullptr;

    return 0;
}