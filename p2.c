#include <stdio.h>

int main(void) {
    int number = 50;
    int *ptr = &number;

    printf("Address of number = %p\n", (void *)ptr);

    return 0;
}