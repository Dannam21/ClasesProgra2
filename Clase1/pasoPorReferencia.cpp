
#include <iostream>
using namespace std;

void cambiarNumero(int& numero){

    numero = 100;

}

int main() {

    int numeroPrincipal = 20;

    cambiarNumero(numeroPrincipal);
    
    cout << numeroPrincipal << endl;
   

    return 0;

}