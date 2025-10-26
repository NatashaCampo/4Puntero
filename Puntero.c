#include <stdio.h>

int main() {
    int a = 10, b = 20, c = 30;
    int* vec[] = { &a, &b, &c };
    int i;

    for (i = 0; i < 3; i++) {
        printf("Valor: %d, Dirección: %p\n", *vec[i], vec[i]);
    }

    return 0;
}

