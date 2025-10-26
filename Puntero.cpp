#include <iostream>
using namespace std;

int main() {
    int a = 12, b = 8, suma = 0;

    // Punteros simples
    int* pa = &a;
    int* pb = &b;
    int* ps = &suma;

    // Punteros dobles
    int** ppa = &pa;
    int** ppb = &pb;
    int** pps = &ps;

    // Suma usando punteros simples y dobles
    *ps = *pa + *pb;
    **pps = **ppa + **ppb;

    cout << "=== VALORES ===\n";
    cout << "a = " << a << ", b = " << b << ", suma = " << suma << "\n\n";

    cout << "--- Punteros simples ---\n";

    // Simulación de for-each: recorremos memoria de punteros manualmente con puntero a puntero
    int* punterosSimplesInicio = pa;
    int* punterosSimples[3] = { pa, pb, ps };
    int** it = punterosSimples;

    // "for each" manual usando punteros, sin arreglos de biblioteca
    while (it < punterosSimples + 3) {
        int* ptr = *it;
        cout << "Valor apuntado: " << *ptr
             << " | Dirección apuntada: " << ptr
             << " | Dirección del puntero: " << it << "\n";
        ++it;
    }

    cout << "\n--- Punteros dobles ---\n";

    int** punterosDobles[3] = { ppa, ppb, pps };
    int*** jt = punterosDobles;

    while (jt < punterosDobles + 3) {
        int** ptr2 = *jt;
        cout << "Apunta al puntero: " << *ptr2
             << " | Valor final: " << **ptr2
             << " | Dirección del doble puntero: " << jt << "\n";
        ++jt;
    }

    return 0;
}
