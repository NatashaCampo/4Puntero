// Puntero.cpp
// Suma dos valores usando punteros y punteros dobles (doble guardado de punteros)
#include <iostream>

int main() {
    int a = 12;
    int b = 8;
    int suma = 0;

    int *pa = &a;
    int *pb = &b;
    int *ps = &suma;

    int **ppa = &pa;
    int **ppb = &pb;
    int **pps = &ps;

    // Suma usando punteros simples
    *ps = *pa + *pb;

    // Suma usando punteros dobles (desreferenciando dos veces)
    **pps = **ppa + **ppb;

    std::cout << "Valores y direcciones:\n";
    std::cout << "a = " << a << "    (direccion de a: " << static_cast<const void*>(pa) << ")\n";
    std::cout << "b = " << b << "    (direccion de b: " << static_cast<const void*>(pb) << ")\n";
    std::cout << "suma = " << suma << " (direccion de suma: " << static_cast<const void*>(ps) << ")\n\n";

    std::cout << "Punteros (valor = direccion a la que apuntan) y donde se guardan (direccion del puntero):\n";
    std::cout << "pa = " << static_cast<const void*>(pa) << "  (guardado en: " << static_cast<const void*>(&pa) << ")\n";
    std::cout << "pb = " << static_cast<const void*>(pb) << "  (guardado en: " << static_cast<const void*>(&pb) << ")\n";
    std::cout << "ps = " << static_cast<const void*>(ps) << "  (guardado en: " << static_cast<const void*>(&ps) << ")\n\n";

    std::cout << "Punteros dobles (valor = direccion del puntero) y donde se guardan:\n";
    std::cout << "ppa = " << static_cast<const void*>(ppa) << "  (apunta a pa en: " << static_cast<const void*>(&pa) << ")\n";
    std::cout << "ppb = " << static_cast<const void*>(ppb) << "  (apunta a pb en: " << static_cast<const void*>(&pb) << ")\n";
    std::cout << "pps = " << static_cast<const void*>(pps) << "  (apunta a ps en: " << static_cast<const void*>(&ps) << ")\n";

    return 0;
}