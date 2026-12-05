#include <stdio.h>
#include <limits.h>


void mostra_bytes(int valor){
    unsigned char *p = (unsigned char *) &valor;
    unsigned int i;

    printf("%d =", valor);
    for (i = 0; i < sizeof(int); i++) {
        printf(" %02x", p[i]);
    }
    printf("\n");
}

int main(void){
    printf("int: %lu bytes (%lu bits)\n",(unsigned long) sizeof(int), (unsigned long) (sizeof(int) * CHAR_BIT));
    printf("conjunto de valores: de %d ate %d\n", INT_MIN, INT_MAX);

    mostra_bytes(5);
    mostra_bytes(-5);
    return 0;
}