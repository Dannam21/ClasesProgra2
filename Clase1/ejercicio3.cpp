
#include <iostream>
using namespace std;


int main()
{

    int secreto = 4;
    int intento;

    cout << "Adivina el numero secreto: " << endl;
    cin >> intento;

    while ( intento != secreto)
    {
        cout << " Ese no es el numero secreto, intentalo de nuevo: "<< endl;
        cin>>intento;
    }

    cout << "¡Felicidades! Has adivinado el numero secreto." << endl;
    return 0;

}