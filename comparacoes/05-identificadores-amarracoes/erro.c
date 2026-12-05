#include <stdio.h>

int main(void){
    int total = 0;
    int i;

    for (i = 0; i < 3; i++) {
        total = total + i;
    }

    /* Intencao: dobrar o total. Com o erro de digitacao abaixo,
       o compilador rejeita o programa (descomente para testar):
       totl = total * 2;
    */

    printf("total = %d\n", total);
    return 0;
}