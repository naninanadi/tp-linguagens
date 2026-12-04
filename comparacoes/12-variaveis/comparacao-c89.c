#include <stdio.h>

int main(void) {
    int x = 7;

    printf("x = %d\n", x);
    x = 3.9;
    printf("x = 3.9 -> %d (o tipo int nao muda)\n", x);
    return 0;
}
