#include <stdio.h>

typedef struct {
    int menor;
    int maior;
} Extremos;

Extremos achar_extremos(int a, int b) {
    Extremos e;

    e.menor = a < b ? a : b;
    e.maior = a > b ? a : b;
    return e;
}

int main(void) {
    Extremos e = achar_extremos(8, 3);

    printf("menor = %d, maior = %d\n", e.menor, e.maior);
    return 0;
}
