#include <iostream>
using namespace std;

void duplicar(int* numero){

    *numero = *numero * 2;

}

int main(){

    int x = 20;

    duplicar(&x);
    cout << "resultado de x: "<< x<< endl;

    
    return 0;
}