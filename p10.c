#include <stdio.h>

int main(void) {
    int a = 10, b = 20, c = 30;
    int *p = &a, *q = &b, *r = &c;

    printf("Sum of three numbers = %d\n", *p + *q + *r);

    return 0;
}