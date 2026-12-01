
#include <iostream>
using namespace std;


void intercambiar(int& a, int& b){

    int temporal = a;
    a = b;
    b = temporal;

}


int main()
{

    int x = 10;
    int y = 20;


    cout << "Antes: "<< endl;
    cout << "x: "<< x << endl;
    cout << "y: "<< y << endl;

    intercambiar(x, y);
    cout << endl;


    cout << "Despues: "<< endl;
    cout << "x: "<< x << endl;
    cout << "y: "<< y << endl;
    
    return 0;

}