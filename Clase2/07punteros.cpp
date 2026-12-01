#include <iostream>
using namespace std;

void cambiarNumeroPrincipal(int* numero){

    *numero =100;

}


int main() {

    int x =20;
    cambiarNumeroPrincipal(&x);

    cout << x << endl;


    return 0;
}
