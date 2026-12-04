#include <stdio.h>

int main(void) {
    int nota = 75;
    int dia = 3;
    int i;
    int soma;
    int n;

    printf("== 1. if / else if / else ==\n");
    if (nota >= 90) {
        printf("conceito A\n");
    } else if (nota >= 70) {
        printf("conceito B\n");
    } else {
        printf("conceito C\n");
    }
    printf("\n");

    printf("== 2. switch (com break e com passagem direta) ==\n");
    switch (dia) {
    case 1:
        printf("domingo\n");
        break;
    case 2:
    case 3:
    case 4:
        printf("dia de semana (casos 2, 3 e 4 compartilham o codigo)\n");
        break;
    default:
        printf("outro dia\n");
    }
    printf("\n");

    printf("== 3. for ==\n");
    soma = 0;
    for (i = 1; i <= 5; i++) {
        soma += i;
    }
    printf("soma de 1 a 5 = %d\n\n", soma);

    printf("== 4. while ==\n");
    n = 3;
    while (n > 0) {
        printf("n = %d\n", n);
        n--;
    }
    printf("\n");

    printf("== 5. do-while (executa ao menos uma vez) ==\n");
    n = 0;
    do {
        printf("corpo executado com n = %d\n", n);
        n--;
    } while (n > 0);
    printf("\n");

    printf("== 6. break e continue ==\n");
    for (i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            continue;
        }
        if (i > 7) {
            break;
        }
        printf("i = %d\n", i);
    }
    printf("\n");

    printf("== 7. goto (saida de lacos aninhados) ==\n");
    for (i = 0; i < 3; i++) {
        for (n = 0; n < 3; n++) {
            if (i * n == 2) {
                printf("encontrado i = %d, n = %d\n", i, n);
                goto fim;
            }
        }
    }
fim:
    printf("fim\n");

    return 0;
}
