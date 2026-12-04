#include <stdio.h>

typedef struct {
    int menor;
    int maior;
} Extremos;

int quadrado(int x) {
    return x * x;
}

double media(int a, int b) {
    return (a + b) / 2.0;
}

void imprimir_linha(void) {
    printf("-----\n");
}

Extremos achar_extremos(const int v[], int n) {
    Extremos e;
    int i;

    e.menor = v[0];
    e.maior = v[0];
    for (i = 1; i < n; i++) {
        if (v[i] < e.menor) {
            e.menor = v[i];
        }
        if (v[i] > e.maior) {
            e.maior = v[i];
        }
    }
    return e;
}

void achar_extremos_ptr(const int v[], int n, int *menor, int *maior) {
    int i;

    *menor = v[0];
    *maior = v[0];
    for (i = 1; i < n; i++) {
        if (v[i] < *menor) {
            *menor = v[i];
        }
        if (v[i] > *maior) {
            *maior = v[i];
        }
    }
}

int dividir(int a, int b, int *resultado) {
    if (b == 0) {
        return 0;
    }
    *resultado = a / b;
    return 1;
}

const char *nome_dia(int dia) {
    switch (dia) {
    case 1:
        return "domingo";
    case 2:
        return "segunda";
    default:
        return "outro";
    }
}

int main(void) {
    int v[5] = {4, 9, 1, 7, 3};
    Extremos e;
    int menor;
    int maior;
    int resultado;
    int escritos;

    printf("== 1. Um unico valor de retorno ==\n");
    printf("quadrado(6) = %d | media(3, 4) = %.1f\n\n", quadrado(6), media(3, 4));

    printf("== 2. Funcao sem retorno (void) ==\n");
    imprimir_linha();
    printf("\n");

    printf("== 3. Varios valores com struct ==\n");
    e = achar_extremos(v, 5);
    printf("menor = %d, maior = %d\n\n", e.menor, e.maior);

    printf("== 4. Varios valores com parametros de saida ==\n");
    achar_extremos_ptr(v, 5, &menor, &maior);
    printf("menor = %d, maior = %d\n\n", menor, maior);

    printf("== 5. Retorno como codigo de status ==\n");
    if (dividir(10, 2, &resultado)) {
        printf("10 / 2 = %d\n", resultado);
    }
    if (!dividir(10, 0, &resultado)) {
        printf("10 / 0 -> divisao invalida (retorno 0)\n");
    }
    printf("\n");

    printf("== 6. Retornando um ponteiro para dado que continua existindo ==\n");
    printf("nome_dia(2) = %s\n\n", nome_dia(2));

    printf("== 7. O valor de retorno pode ser ignorado ==\n");
    escritos = printf("texto\n");
    printf("printf devolveu %d (caracteres escritos)\n", escritos);

    return 0;
}
