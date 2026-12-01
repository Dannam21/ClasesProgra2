
#include <iostream>
using namespace std;

void cambiarNumeroPrincipal(int& numero){
    numero =100;
}


int main() {

    int numeroPrincipal = 10;
    cambiarNumeroPrincipal(numeroPrincipal);

    cout << numeroPrincipal << endl;

    return 0;
}

