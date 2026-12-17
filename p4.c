#include <stdio.h>

int main(void) {
    int number = 10;
    int *ptr = &number;

    printf("Original value = %d\n", number);

    *ptr = 99;

    printf("Modified value = %d\n", number);

    return 0;
}
