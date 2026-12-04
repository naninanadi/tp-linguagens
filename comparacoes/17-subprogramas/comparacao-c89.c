#include <stdio.h>

int somar(int n, int x) {
    return x + n;
}

int aplicar(int (*f)(int, int), int n, int x) {
    return f(n, x);
}

int main(void) {
    printf("aplicar(somar, 5, 1) = %d\n", aplicar(somar, 5, 1));
    printf("aplicar(somar, 10, 1) = %d\n", aplicar(somar, 10, 1));
    return 0;
}
