/*
 * 07 - Functions
 * A function is a reusable block of code with a name.
 * It can take parameters (inputs) and return a value (output).
 */
#include <stdio.h>

/* Function declaration (prototype): tells the compiler it exists */
int add(int a, int b);
int square(int n);
void greet(void);            /* void = returns nothing */

int main(void) {
    greet();
    printf("add(10, 20)  = %d\n", add(10, 20));
    printf("square(9)    = %d\n", square(9));
    printf("square(add(2, 3)) = %d\n", square(add(2, 3)));
    return 0;
}

/* Function definitions: the actual code */
int add(int a, int b) {
    return a + b;
}

int square(int n) {
    return n * n;
}

void greet(void) {
    printf("Hello from a function!\n");
}
