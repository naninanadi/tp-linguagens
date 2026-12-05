#include <stdio.h>

unsigned long fib(unsigned int n){
    if (n < 2) {
        return n;
    }
    return fib(n - 1) + fib(n - 2);
}

int main(void){
    printf("%lu\n", fib(35));
    return 0;
}