#include <stdio.h>

int soma(int a, int b){
    return a + b;
}

int main(void){
    printf("%d\n", soma(10, 20));
    printf("%d\n", soma("10", "20"));
    return 0;
}