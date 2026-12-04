#include <stdio.h>
#include "figura.h"

int main(void) {
    Circulo circulo;
    Retangulo retangulo;
    Triangulo triangulo;

    Figura *figuras[3];

    inicializar_circulo(&circulo, 5.0);
    inicializar_retangulo(&retangulo, 4.0, 6.0);
    inicializar_triangulo(&triangulo, 8.0, 3.0);

    figuras[0] = (Figura *)&circulo;
    figuras[1] = (Figura *)&retangulo;
    figuras[2] = (Figura *)&triangulo;

    printf("=== AREAS DAS FIGURAS ===\n");

    {
        int i;

        for (i = 0; i < 3; i++) {
            figura_exibir(figuras[i]);

            printf("Area: %.2f\n\n",
                   figura_calcular_area(figuras[i]));
        }
    }

    return 0;
}