#ifndef VETOR_H
#define VETOR_H

typedef struct {
    double x;
    double y;
} Vetor2D;

int somar_inteiros(int a, int b);
double somar_reais(double a, double b);

Vetor2D vetor_somar(Vetor2D a, Vetor2D b);
Vetor2D vetor_multiplicar_escalar(Vetor2D v, double escalar);
void vetor_exibir(Vetor2D v);

#endif