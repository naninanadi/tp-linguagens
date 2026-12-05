
#include <stdio.h>

struct contador {
    int valor;
    void (*incrementa)(struct contador *);
};

static void incrementa_impl(struct contador *c) { c->valor++; }

int main(void) {
    struct contador c;
    c.valor = 0;
    c.incrementa = incrementa_impl;
    c.incrementa(&c);         
    printf("%d\n", c.valor);   
    return 0;
}