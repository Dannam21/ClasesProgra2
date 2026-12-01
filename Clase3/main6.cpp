#include <iostream>
using namespace std;

int main(){

    int numero =10;

    int& ref = numero;
    int* p = &numero;

    cout<< numero << endl;
    cout<< ref<<endl;

    
    return 0;
}