#include <stdio.h>
#include "animal.h"

int main(void) {
    Cachorro cachorro;
    Gato gato;

    Animal *animais[2];

    inicializar_cachorro(&cachorro);
    inicializar_gato(&gato);

    animais[0] = (Animal *)&cachorro;
    animais[1] = (Animal *)&gato;

    printf("Sons dos animais:\n");

    animal_emitir_som(animais[0]);
    animal_emitir_som(animais[1]);

    return 0;
}