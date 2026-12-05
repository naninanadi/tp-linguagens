#include <stdio.h>


extern int contador;
int soma(int a, int b);

int contador = 10;

int soma(int a, int b){
    return a + b;
}

int main(void){

    int valor = 1;
    int Valor = 2;   
    int _x1 = 3;    
    int total;     

    total = soma(valor, Valor) + _x1 + contador;
    printf("valor=%d Valor=%d _x1=%d contador=%d\n", valor, Valor, _x1, contador);
    printf("total=%d\n", total);

    return 0;
}