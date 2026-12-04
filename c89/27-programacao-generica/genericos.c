#include <stddef.h>
#include <string.h>
#include "genericos.h"

const void *encontrar_maior(
    const void *elementos,
    size_t quantidade,
    size_t tamanho_elemento,
    Comparador comparar
) {
    const unsigned char *dados;
    const void *maior;
    size_t i;

    if (elementos == NULL || quantidade == 0 ||
        tamanho_elemento == 0 || comparar == NULL) {
        return NULL;
    }

    dados = (const unsigned char *)elementos;
    maior = dados;

    for (i = 1; i < quantidade; i++) {
        const void *atual;

        atual = dados + i * tamanho_elemento;

        if (comparar(atual, maior) > 0) {
            maior = atual;
        }
    }

    return maior;
}

int comparar_inteiros(const void *a, const void *b) {
    int valor_a;
    int valor_b;

    valor_a = *(const int *)a;
    valor_b = *(const int *)b;

    if (valor_a > valor_b) return 1;
    if (valor_a < valor_b) return -1;

    return 0;
}

int comparar_reais(const void *a, const void *b) {
    double valor_a;
    double valor_b;

    valor_a = *(const double *)a;
    valor_b = *(const double *)b;

    if (valor_a > valor_b) return 1;
    if (valor_a < valor_b) return -1;

    return 0;
}

int comparar_textos(const void *a, const void *b) {
    const char *texto_a;
    const char *texto_b;

    texto_a = *(const char * const *)a;
    texto_b = *(const char * const *)b;

    return strcmp(texto_a, texto_b);
}