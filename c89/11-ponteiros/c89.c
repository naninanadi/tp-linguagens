#include <stdio.h>
#include <stdlib.h>

void trocar(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void) {
    int n = 10;
    int *p = &n;
    int **pp = &p;
    int vet[4] = {10, 20, 30, 40};
    int *q = vet;
    int *dinamico;
    int *nulo = NULL;
    int a = 1;
    int b = 2;
    int i;

    printf("== 1. Endereco (&) e desreferencia (*) ==\n");
    printf("n = %d | &n = %p | p = %p | *p = %d\n",
           n, (void *)&n, (void *)p, *p);
    *p = 99;
    printf("apos *p = 99 -> n = %d\n\n", n);

    printf("== 2. Ponteiro para ponteiro ==\n");
    printf("**pp = %d\n\n", **pp);

    printf("== 3. Aritmetica de ponteiros e vetores ==\n");
    for (i = 0; i < 4; i++) {
        printf("*(q + %d) = %d | vet[%d] = %d\n", i, *(q + i), i, vet[i]);
    }
    printf("(q + 3) - q = %ld elementos\n\n", (long)((q + 3) - q));

    printf("== 4. Passagem de enderecos: trocar(&a, &b) ==\n");
    printf("antes: a = %d, b = %d\n", a, b);
    trocar(&a, &b);
    printf("depois: a = %d, b = %d\n\n", a, b);

    printf("== 5. Memoria dinamica ==\n");
    dinamico = (int *)malloc(3 * sizeof(int));
    if (dinamico == NULL) {
        printf("falha na alocacao\n");
        return 1;
    }
    for (i = 0; i < 3; i++) {
        dinamico[i] = (i + 1) * 100;
        printf("dinamico[%d] = %d\n", i, dinamico[i]);
    }
    free(dinamico);
    dinamico = NULL;
    printf("\n");

    printf("== 6. Ponteiro nulo ==\n");
    if (nulo == NULL) {
        printf("nulo e NULL: nao pode ser desreferenciado\n");
    }

    return 0;
}
