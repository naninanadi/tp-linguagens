#include <stdio.h>

int main(void) {
    int x = 15;
    int primeiro;
    int r;

    primeiro = 1 < x;
    r = primeiro < 10;
    printf("(1 < x) = %d\n", primeiro);
    printf("1 < x < 10 com x = 15 -> %d\n", r);
    printf("7 / 2 = %d\n", 7 / 2);
    return 0;
}
