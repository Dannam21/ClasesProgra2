#include <iostream>
using namespace std;


double sumar (double a, double b){
    double resultado = a + b;
    return resultado;
}


double restar (double a, double b){
    double resultado = a - b;
    return resultado;
}

double multiplicar (double a, double b){
    double resultado = a * b;
    return resultado;
}

double  dividir (double a, double b){
    double resultado = a / b;
    return resultado;
}



int main(){

    double numero1;
    double numero2;

    int opcion;

    cout << "Numero 1: ";
    cin >> numero1;

    cout << "Numero 2: ";
    cin >> numero2;

    cout << "1. Sumar" << endl;
    cout << "2. Restar" << endl;
    cout << "3. Multiplicar" << endl;
    cout << "4. Dividir" << endl;

    cout << "Marque el numero de operacion: ";
    cin >> opcion;


    if ( opcion ==1 ){
        cout<< "Resultado: " << sumar(numero1, numero2) << endl;
    }
    else if ( opcion ==2 ){
        cout<< "Resultado: " << restar(numero1, numero2) << endl;
    }
    else if ( opcion ==3 ){
        cout<< "Resultado: " << multiplicar(numero1, numero2) << endl;
    }
    else if ( opcion ==4 ){
        cout<< "Resultado: " << dividir(numero1, numero2) << endl;
    }
    else {
        cout << "Opcion no valida" << endl;
    }

    return 0;
}