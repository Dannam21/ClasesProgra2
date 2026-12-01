#include <iostream>
using namespace std;

int main(){

    int numero =20;
    int* p = &numero;

    int** pp = &p;


    cout<< numero<< endl;
    cout<< *p << endl;
    cout<< **pp<<endl;
    

    return 0;
}