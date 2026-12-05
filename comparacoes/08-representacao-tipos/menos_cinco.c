#include <stdio.h>

int main(void){
    int x = -5;
    unsigned char *p = (unsigned char *) &x;
    unsigned int i;

    printf("bytes de -5 na memoria:");
    for (i = 0; i < sizeof(int); i++) {
        printf(" %02x", p[i]);
    }
    printf("\n");
    return 0;
}