#include <stdio.h>

int proximo(void) {
    static int n = 0;
    n++;
    return n * 10;
}

int main(void) {
    int a;
    int b;
    int c;
    int x;
    int y;
    int i;
    int j;
    int v;

    printf("== 1. Atribuicao e uma expressao: tem valor ==\n");
    a = b = c = 5;
    printf("a = b = c = 5 -> a = %d, b = %d, c = %d\n", a, b, c);
    y = (x = 3) + 1;
    printf("y = (x = 3) + 1 -> x = %d, y = %d\n\n", x, y);

    printf("== 2. Atribuicao dentro da condicao de um laco ==\n");
    while ((v = proximo()) < 40) {
        printf("v = %d\n", v);
    }
    printf("laco terminou com v = %d\n\n", v);

    printf("== 3. Incremento e decremento como expressoes ==\n");
    i = 5;
    j = i++;
    printf("j = i++ -> j = %d, i = %d\n", j, i);
    j = ++i;
    printf("j = ++i -> j = %d, i = %d\n\n", j, i);

    printf("== 4. Operador condicional ==\n");
    printf("maior de 4 e 9: %d\n\n", 4 > 9 ? 4 : 9);

    printf("== 5. Operador virgula no for ==\n");
    for (i = 0, j = 10; i < j; i += 3, j -= 3) {
        printf("i = %d, j = %d\n", i, j);
    }
    printf("\n");

    printf("== 6. Chamada de funcao: comando ou expressao ==\n");
    proximo();
    v = proximo();
    printf("valor da chamada usada como expressao: %d\n", v);

    return 0;
}
