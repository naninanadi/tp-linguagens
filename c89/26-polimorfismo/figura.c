#include <stdio.h>
#include "figura.h"

#define PI 3.141592653589793

static double calcular_area_circulo(const Figura *figura) {
    const Circulo *circulo;

    circulo = (const Circulo *)figura;

    return PI * circulo->raio * circulo->raio;
}

static double calcular_area_retangulo(const Figura *figura) {
    const Retangulo *retangulo;

    retangulo = (const Retangulo *)figura;

    return retangulo->largura * retangulo->altura;
}

static double calcular_area_triangulo(const Figura *figura) {
    const Triangulo *triangulo;

    triangulo = (const Triangulo *)figura;

    return triangulo->base_triangulo * triangulo->altura / 2.0;
}

static void exibir_circulo(const Figura *figura) {
    const Circulo *circulo;

    circulo = (const Circulo *)figura;

    printf("Circulo - Raio: %.2f\n", circulo->raio);
}

static void exibir_retangulo(const Figura *figura) {
    const Retangulo *retangulo;

    retangulo = (const Retangulo *)figura;

    printf("Retangulo - %.2f x %.2f\n",
           retangulo->largura, retangulo->altura);
}

static void exibir_triangulo(const Figura *figura) {
    const Triangulo *triangulo;

    triangulo = (const Triangulo *)figura;

    printf("Triangulo - Base: %.2f, Altura: %.2f\n",
           triangulo->base_triangulo, triangulo->altura);
}

void inicializar_circulo(Circulo *circulo, double raio) {
    circulo->base.calcular_area = calcular_area_circulo;
    circulo->base.exibir = exibir_circulo;
    circulo->raio = raio;
}

void inicializar_retangulo(Retangulo *retangulo,
                           double largura, double altura) {
    retangulo->base.calcular_area = calcular_area_retangulo;
    retangulo->base.exibir = exibir_retangulo;
    retangulo->largura = largura;
    retangulo->altura = altura;
}

void inicializar_triangulo(Triangulo *triangulo,
                           double base, double altura) {
    triangulo->base.calcular_area = calcular_area_triangulo;
    triangulo->base.exibir = exibir_triangulo;
    triangulo->base_triangulo = base;
    triangulo->altura = altura;
}

double figura_calcular_area(const Figura *figura) {
    if (figura == NULL || figura->calcular_area == NULL) {
        return 0.0;
    }

    return figura->calcular_area(figura);
}

void figura_exibir(const Figura *figura) {
    if (figura != NULL && figura->exibir != NULL) {
        figura->exibir(figura);
    }
}