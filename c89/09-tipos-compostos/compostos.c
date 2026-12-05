#include <stdio.h>

struct Ponto {
    int x;
    int y;
};

union Numero {
    int i;
    float f;
};

int main(void){
    struct Ponto p;
    int v[3];         
    union Numero n;

    p.x = 3;
    p.y = 4;
    v[0] = 10;
    v[1] = 20;
    v[2] = 30;
    n.f = 1.5f;

    printf("Ponto: (%d, %d)\n", p.x, p.y);
    printf("v[1] = %d\n", v[1]);
    printf("n.f = %.1f\n", n.f);
    printf("sizeof: Ponto = %lu, v = %lu, Numero = %lu\n",(unsigned long) sizeof(struct Ponto),(unsigned long) sizeof(v),(unsigned long) sizeof(union Numero));
    return 0;
}