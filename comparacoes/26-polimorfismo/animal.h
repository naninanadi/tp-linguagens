#ifndef ANIMAL_H
#define ANIMAL_H

typedef struct Animal Animal;

struct Animal {
    void (*emitir_som)(const Animal *animal);
};

typedef struct {
    Animal base;
} Cachorro;

typedef struct {
    Animal base;
} Gato;

void inicializar_cachorro(Cachorro *cachorro);
void inicializar_gato(Gato *gato);

void animal_emitir_som(const Animal *animal);

#endif