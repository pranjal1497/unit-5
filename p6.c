#include <stdio.h>

int main(void) {
    int a = 30, b = 12;
    int *p = &a, *q = &b;

    printf("Difference = %d\n", *p - *q);

    return 0;
}