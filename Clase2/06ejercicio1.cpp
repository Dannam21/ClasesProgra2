#include <iostream>
using namespace std;


int main() {

    int x =5;
    int* p = &x;
    
    *p =20;

    cout<<x;

    return 0;
}
