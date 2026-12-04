#include <stdio.h>

int main(void) {
    int x;
    int y;

    y = (x = 3) + 1;
    printf("x = %d, y = %d\n", x, y);
    return 0;
}
