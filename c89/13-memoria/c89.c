#include <stdio.h>
#include <stdlib.h>

int global = 1;  

int main(void) {
    int local = 2;                             
    int *heap = (int *)malloc(sizeof(int));     
    int *zeros;
    int *tmp;
    int i;

    if (heap == NULL) {
        printf("falha no malloc\n");
        return 1;
    }
    *heap = 3;

    printf("== 1. Onde cada variavel mora ==\n");
    printf("global (estatica): %p\n", (void *)&global);
    printf("local  (pilha)   : %p\n", (void *)&local);
    printf("heap   (malloc)  : %p\n\n", (void *)heap);

    printf("== 2. calloc inicializa com zero ==\n");
    zeros = (int *)calloc(4, sizeof(int));
    if (zeros == NULL) {
        free(heap);
        return 1;
    }
    for (i = 0; i < 4; i++) {
        printf("zeros[%d] = %d\n", i, zeros[i]);
    }
    printf("\n");

    printf("== 3. realloc muda o tamanho do bloco ==\n");
    for (i = 0; i < 4; i++) {
        zeros[i] = (i + 1) * 10;
    }
    tmp = (int *)realloc(zeros, 8 * sizeof(int));
    if (tmp == NULL) {
        free(zeros);
        free(heap);
        return 1;
    }
    zeros = tmp;
    for (i = 4; i < 8; i++) {
        zeros[i] = (i + 1) * 10;
    }
    for (i = 0; i < 8; i++) {
        printf("zeros[%d] = %d\n", i, zeros[i]);
    }
    printf("\n");

    printf("== 4. Liberacao manual com free ==\n");
    free(zeros);
    zeros = NULL;
    free(heap);
    heap = NULL;
    printf("blocos liberados. Sem free, haveria vazamento de memoria.\n");

    return 0;
}
