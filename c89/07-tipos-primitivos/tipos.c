#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void){
    printf("char   = %lu byte(s), CHAR_BIT = %d\n", (unsigned long) sizeof(char), CHAR_BIT);
    printf("short  = %lu bytes\n", (unsigned long) sizeof(short));
    printf("int    = %lu bytes, INT_MAX = %d\n", (unsigned long) sizeof(int), INT_MAX);
    printf("long   = %lu bytes, LONG_MAX = %ld\n", (unsigned long) sizeof(long), LONG_MAX);
    printf("float  = %lu bytes\n", (unsigned long) sizeof(float));
    printf("double = %lu bytes, DBL_MAX = %e\n", (unsigned long) sizeof(double), DBL_MAX);

    /* C89 nao tem tipo booleano: 0 e falso, qualquer outro valor e verdadeiro */
    printf("(3 > 2) = %d\n", 3 > 2);
    return 0;
}