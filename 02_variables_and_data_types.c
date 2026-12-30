/*
 * 02 - Variables and Data Types
 * A variable is a named box in memory that stores a value.
 * Common data types: int, float, double, char.
 */
#include <stdio.h>

int main(void) {
    int age = 20;              /* whole number */
    float cgpa = 3.11f;        /* decimal number (single precision) */
    double pi = 3.1415926535;  /* decimal number (double precision) */
    char grade = 'A';          /* single character, in single quotes */

    /* %d = int, %f = float, %lf = double, %c = char */
    printf("Age   : %d\n", age);
    printf("CGPA  : %.2f\n", cgpa);   /* %.2f = 2 digits after decimal */
    printf("PI    : %lf\n", pi);
    printf("Grade : %c\n", grade);

    /* sizeof tells how many bytes a type takes in memory */
    printf("Size of int    : %zu bytes\n", sizeof(int));
    printf("Size of float  : %zu bytes\n", sizeof(float));
    printf("Size of double : %zu bytes\n", sizeof(double));
    printf("Size of char   : %zu byte\n", sizeof(char));
    return 0;
}
