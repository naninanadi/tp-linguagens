#include <stdio.h>

int main(void) {
    int n = 10;
    int *p = &n;

    *p = 20;
    printf("n = %d\n", n);
    printf("p guarda um endereco: %p\n", (void *)p);
    printf("p + 1 e outro endereco: %p\n", (void *)(p + 1));
    return 0;
}
