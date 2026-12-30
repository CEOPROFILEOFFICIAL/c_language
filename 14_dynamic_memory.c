/*
 * 14 - Dynamic Memory: malloc, calloc, realloc, free
 * Normal arrays have fixed size. Dynamic memory lets us decide
 * the size at RUN TIME, while the program is running.
 * Rule: every malloc/calloc must have a matching free().
 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 5;

    /* malloc: allocate memory for n integers */
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = (i + 1) * 10;
    }
    printf("Dynamic array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* realloc: increase the size to 8 integers */
    arr = (int *)realloc(arr, 8 * sizeof(int));
    if (arr == NULL) {
        printf("Reallocation failed.\n");
        return 1;
    }
    arr[5] = 60; arr[6] = 70; arr[7] = 80;
    printf("After realloc : ");
    for (int i = 0; i < 8; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* calloc: allocate + initialise all values to 0 */
    int *zeros = (int *)calloc(4, sizeof(int));
    printf("calloc array  : ");
    for (int i = 0; i < 4; i++) {
        printf("%d ", zeros[i]);
    }
    printf("\n");

    free(arr);     /* release memory back to the system */
    free(zeros);
    return 0;
}
