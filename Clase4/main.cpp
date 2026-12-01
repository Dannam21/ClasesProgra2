#include <iostream>
#include <cstdlib>
using namespace std;


int generarCantidad(){
    return rand() % 10 + 1;
}

void repartir(int* tanque){
    int cantidad = generarCantidad();

    cout <<"Se intenta repartir: " << cantidad<< " litros"<< endl;
    *tanque = *tanque - cantidad;

    if ( *tanque < 0 ){
        *tanque = 0;
    }

    cout<< "AGUA RESTANTE: " << *tanque << " litros" << endl;

}

void bombear(int* tanque, int* cantidadBombeos){
    int cantidad = generarCantidad();

    cout << "Se bombea: "<< cantidad<< " litros"<<endl;

    *tanque = *tanque + cantidad;

    if (*tanque > 20 ){
        *tanque =20;
    }

    *cantidadBombeos = *cantidadBombeos +1;

    cout<< "Agua despues del bombeo: "<<*tanque<<" litros"<<endl;


}

void trabajarTanque(int* tanque, int* cantidadBombeos, char nombre){

    cout<< "Tanque " << nombre<<endl;
    while (*tanque > 0 ){
        repartir(tanque);
        if(*tanque > 0){
            bombear(tanque, cantidadBombeos);
            
        }
        cout<<endl;
    }

    cout<< "======== Tanque "<< nombre<<" vacio ======== "<< endl;

}


int main(){


    int tanqueA = 10;
    int tanqueB = 10;

    int cantidadBombeos = 0;

    cout << "====ESTADO ACTUAL====="<< endl;
    cout<< "Tanque A: "<< tanqueA<<endl;
    cout<< "Tanque B: "<< tanqueB<<endl;

    trabajarTanque(
        &tanqueA,
        &cantidadBombeos,
        'A'
    );

    trabajarTanque(
        &tanqueB,
        &cantidadBombeos,
        'B'
    );

    cout << "------> Resultados <------"<<endl;

    cout<< "Cantidad total de bombeos: "<<cantidadBombeos<<endl;
    cout<<"Agua restante en A:"<< tanqueA << " litros" <<endl;
    cout<<"Agua restante en B:"<< tanqueB << " litros" <<endl;

    return 0;
}