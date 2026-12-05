#include <stdio.h>

/* Versao explicita */
int quadrados_positivos(const int v[], int n, int r[]){
    int i, j = 0;
    for (i = 0; i < n; i++) {
        if (v[i] > 0) {
            r[j] = v[i] * v[i];
            j++;
        }
    }
    return j;
}

/* Versao compacta */
int soma_compacta(const int v[], int n){
    int i, s;
    for (i = 0, s = 0; i < n; s += v[i++]);
    return s;
}

int soma_explicita(const int v[], int n){
    int i, s = 0;
    for (i = 0; i < n; i++) {
        s = s + v[i];
    }
    return s;
}

int main(void){
    int valores[] = {3, -1, 4, 0, -5, 2};
    int r[6];
    int i, k;

    k = quadrados_positivos(valores, 6, r);
    for (i = 0; i < k; i++) {
        printf("%d ", r[i]);
    }
    printf("\n%d %d\n", soma_compacta(valores, 6), soma_explicita(valores, 6));
    return 0;
}