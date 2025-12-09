#include <stdio.h>
#include "swap.h"

// Swap the first byte of two values.
// This matches the simple pointer task from Worksheet 0.
void swap(void *x, void *y) {
    char temp;

    char *a = (char *)x;
    char *b = (char *)y;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a = 10;
    int b = 20;

    printf("Before swap: a = %d, b = %d\n", a, b);

    swap(&a, &b);  // test the swap

    printf("After swap:  a = %d, b = %d\n", a, b);

    return 0;
}
