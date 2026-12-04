#include <stdio.h>

void incrementa_valor(int n) {
    n = n + 1;
}

void incrementa_endereco(int *n) {
    *n = *n + 1;
}

int main(void) {
    int n = 5;

    incrementa_valor(n);
    printf("apos incrementa_valor(n): n = %d\n", n);
    incrementa_endereco(&n);
    printf("apos incrementa_endereco(&n): n = %d\n", n);
    return 0;
}
