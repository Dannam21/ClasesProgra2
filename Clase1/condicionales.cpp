
#include <iostream>
using namespace std;

int main()
{
    double nota;
    cout << "Ingrese su nota: " << endl;
    cin >> nota;

    if ( nota >= 18) {
        cout << "Excelente" << endl;
    }
    else if (nota >=13){
        cout << "Bien" << endl;
    }
    else if (nota >=11){
        cout << "Aprobado" << endl;
    }
    else {
        cout << "Desaprobado" << endl;
    }


return 0;

}


// edad < 13       Niño
// edad < 18       Adolescente
// edad < 60       Adulto
// otro            Adulto mayor