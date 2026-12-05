#include <stdio.h>

int x = 1;             

void f(void){
    int x = 2;           
    printf("f: x = %d\n", x);
}

void g(void){
    x = x + 10;            
    printf("g: x = %d\n", x);
}

int main(void){
    int y = 5;

    printf("main: x = %d, y = %d\n", x, y);
    {
        int y = 6;        
        printf("bloco: y = %d\n", y);
    }
    printf("main: y = %d\n", y); 

    f();
    g();
    printf("main: x = %d\n", x);
    return 0;
}