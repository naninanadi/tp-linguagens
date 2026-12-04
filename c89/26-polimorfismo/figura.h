#ifndef FIGURA_H
#define FIGURA_H

typedef struct Figura Figura;

struct Figura {
    double (*calcular_area)(const Figura *figura);
    void (*exibir)(const Figura *figura);
};

typedef struct {
    Figura base;
    double raio;
} Circulo;

typedef struct {
    Figura base;
    double largura;
    double altura;
} Retangulo;

typedef struct {
    Figura base;
    double base_triangulo;
    double altura;
} Triangulo;

void inicializar_circulo(Circulo *circulo, double raio);
void inicializar_retangulo(Retangulo *retangulo,
                           double largura, double altura);
void inicializar_triangulo(Triangulo *triangulo,
                           double base, double altura);

double figura_calcular_area(const Figura *figura);
void figura_exibir(const Figura *figura);

#endif