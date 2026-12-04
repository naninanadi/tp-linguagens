#include <stdio.h>

int avalia(const char *nome, int valor) {
    printf("  avaliando %s\n", nome);
    return valor;
}

int main(void) {
    int a = 7;
    int b = 2;
    int x = 5;
    int i = 0;
    int j;
    int r;

    printf("== 1. Operadores aritmeticos ==\n");
    printf("%d / %d = %d (divisao inteira)\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);
    printf("(double)%d / %d = %.1f\n\n", a, b, (double)a / b);

    printf("== 2. Precedencia e associatividade ==\n");
    printf("2 + 3 * 4 = %d\n", 2 + 3 * 4);
    printf("(2 + 3) * 4 = %d\n", (2 + 3) * 4);
    printf("100 - 10 - 5 = %d (esquerda para direita)\n\n", 100 - 10 - 5);

    printf("== 3. Relacionais e logicos produzem int (0 ou 1) ==\n");
    printf("(a > b) = %d | (a == b) = %d | !0 = %d\n\n", a > b, a == b, !0);

    printf("== 4. Atribuicao e uma expressao ==\n");
    r = (x = 3) + 1;
    printf("r = (x = 3) + 1 -> x = %d, r = %d\n\n", x, r);

    printf("== 5. Incremento: pos-fixo e pre-fixo ==\n");
    j = i++;
    printf("j = i++ -> j = %d, i = %d\n", j, i);
    j = ++i;
    printf("j = ++i -> j = %d, i = %d\n\n", j, i);

    printf("== 6. Operador condicional ==\n");
    r = a > b ? a : b;
    printf("maior entre %d e %d = %d\n\n", a, b, r);

    printf("== 7. Curto-circuito em && e || ==\n");
    printf("0 && avalia(...):\n");
    r = 0 && avalia("segundo operando", 1);
    printf("resultado = %d\n", r);
    printf("1 || avalia(...):\n");
    r = 1 || avalia("segundo operando", 1);
    printf("resultado = %d\n", r);

    return 0;
}
