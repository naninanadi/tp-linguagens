#include <stdio.h>

int global = 100;      
int global_zerada;    

void contador(void) {
    static int chamadas = 0;   
    int local = 0;             

    chamadas++;
    local++;
    printf("chamadas = %d | local = %d\n", chamadas, local);
}

int main(void) {
    int inteiro = 7;
    double real = 3.9;
    char letra = 'A';
    const int constante = 5;
    int truncado;

    printf("== 1. Tipo fixo definido na declaracao ==\n");
    printf("sizeof(int) = %lu | sizeof(double) = %lu | sizeof(char) = %lu\n",
           (unsigned long)sizeof(int), (unsigned long)sizeof(double),
           (unsigned long)sizeof(char));
    printf("inteiro = %d | real = %.1f | letra = %c\n\n", inteiro, real, letra);

    printf("== 2. O tipo nao muda: a atribuicao converte o valor ==\n");
    truncado = real;
    printf("int truncado = 3.9 -> %d (parte decimal descartada)\n\n", truncado);

    printf("== 3. Escopo de bloco ==\n");
    {
        int inteiro = 999;   
        printf("dentro do bloco: inteiro = %d\n", inteiro);
    }
    printf("fora do bloco: inteiro = %d\n\n", inteiro);

    printf("== 4. Variavel global e variavel static local ==\n");
    printf("global = %d | global_zerada = %d\n", global, global_zerada);
    contador();
    contador();
    contador();
    printf("\n");

    printf("== 5. const: valor que nao pode ser alterado ==\n");
    printf("constante = %d (tentar alterar causa erro de compilacao)\n", constante);

    return 0;
}
