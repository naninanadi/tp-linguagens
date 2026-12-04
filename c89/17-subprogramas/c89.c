#include <stdio.h>

int soma(int a, int b);
void saudacao(void);
int fatorial(int n);
int aplicar(int (*f)(int), int x);

static int quadrado(int x) {   
    return x * x;
}

int dobro(int x) {
    return x * 2;
}

int soma(int a, int b) {
    return a + b;
}

void saudacao(void) {
    printf("Ola do procedimento saudacao()\n");
}

int fatorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * fatorial(n - 1);
}

int aplicar(int (*f)(int), int x) {
    return f(x);
}

int main(void) {
    int (*operacoes[2])(int);
    int i;

    printf("== 1. Funcao com prototipo, parametros e retorno ==\n");
    printf("soma(2, 3) = %d\n\n", soma(2, 3));

    printf("== 2. Procedimento (void) ==\n");
    saudacao();
    printf("\n");

    printf("== 3. Recursao ==\n");
    printf("fatorial(5) = %d\n\n", fatorial(5));

    printf("== 4. Ponteiros para funcao ==\n");
    printf("aplicar(dobro, 4) = %d\n", aplicar(dobro, 4));
    printf("aplicar(quadrado, 4) = %d\n", aplicar(quadrado, 4));
    operacoes[0] = dobro;
    operacoes[1] = quadrado;
    for (i = 0; i < 2; i++) {
        printf("operacoes[%d](5) = %d\n", i, operacoes[i](5));
    }
    printf("\n");

    printf("== 5. Limites da linguagem ==\n");
    printf("Funcoes nao podem ser definidas dentro de outras funcoes.\n");
    printf("Nao ha sobrecarga: dois subprogramas nao podem ter o mesmo nome.\n");

    return 0;
}
