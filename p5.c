#include <stdio.h>

int main(void) {
    int a = 10, b = 20;
    int *p = &a, *q = &b;

    printf("Sum = %d\n", *p + *q);

    return 0;
}
