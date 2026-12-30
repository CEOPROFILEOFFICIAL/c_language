/*
 * 11 - Pointers
 * A pointer stores the MEMORY ADDRESS of a variable.
 *   &x  -> address of x
 *   *p  -> value stored at the address in p (dereferencing)
 * Pointers let functions modify the original variable (call by reference).
 */
#include <stdio.h>

/* This function receives addresses, so it can change the originals */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x = 42;
    int *p = &x;   /* p points to x */

    printf("Value of x        : %d\n", x);
    printf("Address of x (&x) : %p\n", (void *)&x);
    printf("Value of p        : %p\n", (void *)p);
    printf("Value at p (*p)   : %d\n", *p);

    *p = 100;      /* change x through the pointer */
    printf("After *p = 100, x = %d\n", x);

    int a = 5, b = 9;
    printf("\nBefore swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);

    /* Pointer with array: array name is address of first element */
    int arr[3] = {10, 20, 30};
    int *q = arr;
    printf("\nArray via pointer: %d %d %d\n", *q, *(q + 1), *(q + 2));
    return 0;
}
