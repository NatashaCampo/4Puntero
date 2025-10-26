#include <iostream>
using namespace std;

int main() {
    int a, b, suma;

    cout << "Ingrese dos numeros: ";
    cin >> a >> b;

    suma = a + b;

    int *p = &a;
    int *q = &b;
    int *t = &suma;

    int **r = &p;
    int **l = &t;
    int **y = &q;

    cout << "La suma de " << **r << " + " << **y << " es: " << **l << endl;
    cout<<"La memoria de a es: "<<p<<endl;
    cout<<"La memoria de b es: "<<q<<endl;
    cout<<"La memoria de la suma es: "<<t<<endl;

    cout<<"La memoria de a es: "<<*p<<endl;
    cout<<"La memoria de b es: "<<*q<<endl;
    cout<<"La memoria de la suma es: "<<*t<<endl;


    return 0;
}


