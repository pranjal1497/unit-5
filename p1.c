#include <stdio.h>

int main(void) {
    int number = 50;
    int *ptr = &number;

    printf("Value using pointer = %d\n", *ptr);

    return 0;
}