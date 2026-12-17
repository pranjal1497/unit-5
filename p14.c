#include <stdio.h>

int main(void) {
    int number;
    int *ptr = &number;
    int **dptr = &ptr;

    printf("Enter an integer: ");
    scanf("%d", *dptr);

    printf("Value using double pointer = %d\n", **dptr);

    return 0;
}