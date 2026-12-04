#ifndef VETOR_H
#define VETOR_H

typedef struct {
    int x;
    int y;
} Vetor;

Vetor somar_vetores(Vetor a, Vetor b);
void exibir_vetor(Vetor v);

#endif