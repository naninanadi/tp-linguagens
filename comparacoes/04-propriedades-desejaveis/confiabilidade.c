#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){
    int v[10];
    int i, indice, x;

    for (i = 0; i < 10; i++) {
        v[i] = i * i;
    }
    indice = (argc > 1) ? atoi(argv[1]) : 10;
    x = v[indice];
    printf("v[%d] = %d\n", indice, x);
    return 0;
}