/*
 * 08 - Recursion
 * Recursion = a function that calls itself.
 * Every recursive function needs:
 *   1. Base case  -> where it stops
 *   2. Recursive case -> smaller problem
 */
#include <stdio.h>

long long factorial(int n) {
    if (n <= 1) return 1;              /* base case */
    return n * factorial(n - 1);       /* recursive case */
}

int fibonacci(int n) {
    if (n <= 1) return n;              /* base case */
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void) {
    printf("5!  = %lld\n", factorial(5));
    printf("10! = %lld\n", factorial(10));

    printf("Fibonacci series (first 10): ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", fibonacci(i));
    }
    printf("\n");
    return 0;
}
