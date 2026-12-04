#include <stdio.h>

int main(void) {
    int n = 0;

    do {
        printf("executou com n = %d\n", n);
        n--;
    } while (n > 0);
    return 0;
}
