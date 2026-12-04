#include <stdio.h>

int potencia(int base, int exp) {
    int r = 1;
    int i;
    for (i = 0; i < exp; i++) {
        r *= base;
    }
    return r;
}

int quadrado(int base) {
    return potencia(base, 2);
}

int main(void) {
    printf("potencia(5, 2) = %d\n", potencia(5, 2));
    printf("quadrado(5) = %d\n", quadrado(5));
    return 0;
}
