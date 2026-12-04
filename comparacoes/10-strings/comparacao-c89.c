#include <stdio.h>
#include <string.h>

int main(void) {
    char a[] = "abc";
    char b[] = "abc";
    char *pa = a;
    char *pb = b;

    printf("pa == pb: %d\n", pa == pb);
    printf("strcmp: %d\n", strcmp(a, b) == 0);
    a[0] = 'X';
    printf("a alterada: %s\n", a);
    return 0;
}
