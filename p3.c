#include <stdio.h>

int main(void) {
    int number;
    int *ptr = &number;

    printf("Enter a number: ");
    scanf("%d", ptr);

    printf("Number using pointer = %d\n", *ptr);

    return 0;
}
