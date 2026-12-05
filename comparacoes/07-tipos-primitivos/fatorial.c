#include <stdio.h>

int main(void){
    unsigned long f = 1;
    int n;

    for (n = 1; n <= 25; n++) {
        f = f * n;
        if (n == 20 || n == 21 || n == 25) {
            printf("%d! = %lu\n", n, f);
        }
    }
    return 0;
}