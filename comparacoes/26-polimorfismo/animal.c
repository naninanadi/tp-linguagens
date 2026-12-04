#include <stdio.h>
#include "animal.h"

static void som_cachorro(const Animal *animal) {
    (void)animal;
    printf("Au au!\n");
}

static void som_gato(const Animal *animal) {
    (void)animal;
    printf("Miau!\n");
}

void inicializar_cachorro(Cachorro *cachorro) {
    cachorro->base.emitir_som = som_cachorro;
}

void inicializar_gato(Gato *gato) {
    gato->base.emitir_som = som_gato;
}

void animal_emitir_som(const Animal *animal) {
    if (animal != NULL && animal->emitir_som != NULL) {
        animal->emitir_som(animal);
    }
}