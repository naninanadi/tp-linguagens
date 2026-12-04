#include <stdio.h>
#include <stdarg.h>

int potencia(int base, int exp) {
    int r = 1;
    int i;
    for (i = 0; i < exp; i++) {
        r *= base;
    }
    return r;
}

double metade(double x) {
    return x / 2;
}

int soma_vetor(const int v[], int n) {
    int total = 0;
    int i;
    for (i = 0; i < n; i++) {
        total += v[i];
    }
    return total;
}

double media(int n, ...) {
    va_list lista;
    double total = 0;
    int i;

    va_start(lista, n);
    for (i = 0; i < n; i++) {
        total += va_arg(lista, int);
    }
    va_end(lista);
    return total / n;
}

int main(void) {
    int vet[5] = {1, 2, 3, 4, 5};

    printf("== 1. Parametros formais e reais, por posicao ==\n");
    printf("potencia(2, 3) = %d\n", potencia(2, 3));
    printf("potencia(3, 2) = %d\n\n", potencia(3, 2));

    printf("== 2. Conversao de tipo do argumento (pelo prototipo) ==\n");
    printf("metade(5) = %.1f (o int 5 vira double)\n\n", metade(5));

    printf("== 3. Vetor como parametro: o tamanho vai separado ==\n");
    printf("sizeof(vet) / sizeof(vet[0]) = %lu\n",
           (unsigned long)(sizeof(vet) / sizeof(vet[0])));
    printf("soma_vetor(vet, 5) = %d\n\n", soma_vetor(vet, 5));

    printf("== 4. Numero variavel de parametros ==\n");
    printf("media(3, 10, 20, 30) = %.1f\n", media(3, 10, 20, 30));
    printf("media(2, 7, 8) = %.1f\n\n", media(2, 7, 8));

    printf("== 5. Limites da linguagem ==\n");
    printf("Nao ha valores padrao nem parametros nomeados.\n");
    printf("O numero de argumentos precisa coincidir com o prototipo.\n");

    return 0;
}
