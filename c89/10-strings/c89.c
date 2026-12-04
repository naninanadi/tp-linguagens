#include <stdio.h>
#include <string.h>

#define TAM 32

int tamanho(const char *s) {
    int n = 0;
    while (s[n] != '\0') {
        n++;
    }
    return n;
}

int main(void) {
    char a[TAM] = "Ola";
    char b[TAM];
    char curto[6];
    char igual1[] = "abc";
    char igual2[] = "abc";
    char *p1 = igual1;
    char *p2 = igual2;
    int i;

    printf("== 1. Representacao: vetor de char terminado em '\\0' ==\n");
    printf("sizeof(a) = %lu | strlen(a) = %lu\n",
           (unsigned long)sizeof(a), (unsigned long)strlen(a));
    printf("Bytes de a: ");
    for (i = 0; i <= (int)strlen(a); i++) {
        printf("%d ", a[i]);
    }
    printf("\n(o ultimo valor, 0, e o terminador nulo)\n\n");

    printf("== 2. Copia e concatenacao (strcpy / strcat) ==\n");
    strcpy(b, a);
    strcat(b, ", mundo!");
    printf("b = \"%s\" (tamanho %d)\n\n", b, tamanho(b));

    printf("== 3. Comparacao: '==' compara enderecos, strcmp compara conteudo ==\n");
    printf("p1 == p2 -> %d\n", p1 == p2);
    printf("strcmp(igual1, igual2) == 0 -> %d\n\n", strcmp(igual1, igual2) == 0);

    printf("== 4. Strings em vetor sao mutaveis ==\n");
    a[0] = 'U';
    printf("a apos a[0] = 'U': %s\n\n", a);

    printf("== 5. Tamanho fixo: o programador evita o estouro ==\n");
    strncpy(curto, "Programacao", sizeof(curto) - 1);
    curto[sizeof(curto) - 1] = '\0';
    printf("curto = \"%s\" (texto truncado para caber)\n", curto);

    return 0;
}
