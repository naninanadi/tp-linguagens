#include <stdio.h>
#include <limits.h>

int main(void){
    printf("sizeof(int)  = %lu, INT_MAX  = %d\n", (unsigned long)sizeof(int), INT_MAX);
    printf("sizeof(long) = %lu, LONG_MAX = %ld\n", (unsigned long)sizeof(long), LONG_MAX);
    return 0;
}