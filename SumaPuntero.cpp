#include <iostream>
using namespace std;

int main() {
    int a, b, suma;

    cout << "Ingrese dos numeros: ";
    cin >> a >> b;
    suma = a + b;

    // Punteros simples
    int* p = &a;
    int* q = &b;
    int* t = &suma;

    // Punteros dobles (guardan las direcciones de punteros simples)
    int** r = &p;
    int** y = &q;
    int** l = &t;

    cout << "\n=== SUMA USANDO DOBLE PUNTERO ===\n";
    cout << "La suma de " << **r << " + " << **y << " es: " << **l << "\n\n";

    cout << "--- Punteros Simples ---\n";

    // Recorriendo punteros usando punteros a punteros
    int* punterosSimples[] = { p, q, t };
    int** ps = punterosSimples;

    for (int i = 0; i < 3; i++) {
        cout << "Valor: " << **(ps + i)
             << "\tDireccion apuntada: " << *(ps + i)
             << "\tDireccion del puntero: " << (ps + i) << endl;
    }

    cout << "\n--- Punteros Dobles ---\n";

    // Usando punteros dobles encadenados
    int** punterosDobles[] = { r, y, l };
    int*** pd = punterosDobles;

    for (int i = 0; i < 3; i++) {
        cout << "Direccion al puntero doble: " << *(pd + i)
             << "\tApunta a: " << **(pd + i)
             << "\tValor final: " << *** (pd + i) << endl;
    }

    return 0;
}

