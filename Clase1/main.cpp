// ============ SISTEMA DE NOTAS ============

// Nombre: Ana

// Nota 1: 15
// Nota 2: 18
// Nota 3: 13

// Promedio: 15.3333
// Estado: APROBADO



#include <iostream>
using namespace std;



double calcularPromedio(double nota1, double nota2, double nota3){

    return (nota1 + nota2 + nota3) / 3;

}

bool estaAprobado(double promedio){

    return promedio >= 11;

}

void mostrarResultado(double promedio){

    cout << "Promedio: " << promedio << endl;
    if (estaAprobado(promedio)){
        cout << "Estado: APROBADO" << endl;
    }
    else {
        cout << "Estado: DESAPROBADO" << endl;
    }

}

int main() {

    string nombre;
    double nota1, nota2, nota3;

    cout << "Nombre: ";
    cin >> nombre;

    cout << "Nota 1: ";
    cin >> nota1;
    cout << "Nota 2: ";
    cin >> nota2;
    cout << "Nota 3: ";
    cin >> nota3;

    double promedio = calcularPromedio(nota1, nota2, nota3);
    cout << endl;

    cout << "Estudiante: " << nombre << endl;

    mostrarResultado(promedio);
    

    return 0;

}