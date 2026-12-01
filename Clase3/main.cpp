#include <iostream>
using namespace std;

int main(){

    int filas;
    int columnas;

    cout<< "Filas: ";
    cin>>filas;

    cout<< "Columnas: ";
    cin>> columnas;

    int** matriz = new int*[filas];

    for (int i =0; i<filas; i++){

        matriz[i]= new int[columnas];

    }

    for (int i =0; i<filas; i++){
        for (int j = 0; j<columnas; j++){

            cout<<"matriz ["<<i<<"]["<<j<<"]: ";
            cin>> matriz[i][j];

        }
    }

    for (int i =0; i<filas; i++){
        for (int j = 0; j<columnas; j++){
            cout<<matriz[i][j] << " ";
        }
        cout << endl;
    }

    for (int i =0; i<filas; i++){
        delete[] matriz[i];
    }

    delete[] matriz;
    matriz = nullptr;


    return 0;
}