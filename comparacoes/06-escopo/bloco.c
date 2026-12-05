#include <stdio.h>

int main(void){
    int condicao = 1;

    if (condicao) {
        int z = 10;      
        printf("dentro: z = %d\n", z);
    }

    /* Descomente para ver o erro do compilador:
       printf("fora: z = %d\n", z);
    */
    return 0;
}