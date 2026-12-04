#include <stdio.h>

typedef struct {
    int x;
    int y;
} Ponto;

void incrementa_valor(int n) {
    n = n + 1;
    printf("  dentro (valor): n = %d\n", n);
}

void incrementa_endereco(int *n) {
    *n = *n + 1;
    printf("  dentro (endereco): *n = %d\n", *n);
}

void dobrar_vetor(int v[], int tam) {
    int i;
    for (i = 0; i < tam; i++) {
        v[i] = v[i] * 2;
    }
}

void mover_copia(Ponto p) {
    p.x = p.x + 10;
}

void mover_original(Ponto *p) {
    p->x = p->x + 10;
}

void mostrar_enderecos(int copia, int *original) {
    printf("  endereco do parametro copia: %p\n", (void *)&copia);
    printf("  endereco recebido (original): %p\n", (void *)original);
}

int soma_vetor(const int *v, int tam) {
    int total = 0;
    int i;
    for (i = 0; i < tam; i++) {
        total += v[i];
    }
    return total;
}

int main(void) {
    int n = 5;
    int vet[3] = {1, 2, 3};
    Ponto p;
    int i;

    p.x = 1;
    p.y = 2;

    printf("== 1. Passagem por valor: a funcao recebe uma copia ==\n");
    incrementa_valor(n);
    printf("fora: n = %d (inalterado)\n\n", n);

    printf("== 2. Passagem do endereco (simula passagem por referencia) ==\n");
    incrementa_endereco(&n);
    printf("fora: n = %d (alterado)\n\n", n);

    printf("== 3. Vetores: o que e passado e o endereco do primeiro elemento ==\n");
    dobrar_vetor(vet, 3);
    printf("vet apos dobrar_vetor: ");
    for (i = 0; i < 3; i++) {
        printf("%d ", vet[i]);
    }
    printf("\n\n");

    printf("== 4. Estruturas sao copiadas por valor ==\n");
    mover_copia(p);
    printf("apos mover_copia: p.x = %d (inalterado)\n", p.x);
    mover_original(&p);
    printf("apos mover_original: p.x = %d (alterado)\n\n", p.x);

    printf("== 5. Os enderecos mostram a copia ==\n");
    printf("endereco de n: %p\n", (void *)&n);
    mostrar_enderecos(n, &n);
    printf("\n");

    printf("== 6. const protege o dado apontado ==\n");
    printf("soma_vetor(vet, 3) = %d (a funcao nao pode alterar vet)\n",
           soma_vetor(vet, 3));

    return 0;
}
