#include <stdio.h>
#include <time.h>

#define N 10000000

static int v[N];

int main(void){
    long soma = 0;
    int i;
    clock_t ini, fim;

    for (i = 0; i < N; i++) {
        v[i] = i % 100;
    }

    ini = clock();
    for (i = 0; i < N; i++) {
        soma += v[i];
    }
    fim = clock();

    printf("soma = %ld\n", soma);
    printf("tempo = %.3f s\n", (double)(fim - ini) / CLOCKS_PER_SEC);
    return 0;
}