#include <stdio.h>

int soma_quadrados_pares(const int v[], int n) {
    int i, soma = 0;
    for (i = 0; i < n; i++) {
        if (v[i] % 2 == 0) {
            soma += v[i] * v[i];
        }
    }
    return soma;
}

int main(void) {
    int v[] = {1, 2, 3, 4};
    printf("%d\n", soma_quadrados_pares(v, 4));
    return 0;
}
