/*
 * 03 - Input and Output
 * printf() -> output (print on screen)
 * scanf()  -> input  (read from keyboard)
 * Note: scanf needs & before the variable name (its address).
 *
 * Try it: run the program and type:  Ahmad 20 3.5
 */
#include <stdio.h>

int main(void) {
    char name[50];
    int age;
    float cgpa;

    printf("Enter your name, age and CGPA: ");
    if (scanf("%49s %d %f", name, &age, &cgpa) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\n--- Your Details ---\n");
    printf("Name : %s\n", name);   /* %s prints a string */
    printf("Age  : %d\n", age);
    printf("CGPA : %.2f\n", cgpa);
    return 0;
}
