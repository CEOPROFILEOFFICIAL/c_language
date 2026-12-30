/*
 * 15 - Common Library Functions
 * math.h   -> sqrt, pow, ceil, floor, fabs
 * ctype.h  -> isalpha, isdigit, toupper, tolower
 * stdlib.h -> abs, atoi, rand, srand
 * Note: compile math programs with -lm on Linux:
 *   gcc 15_library_functions.c -o lib -lm
 */
#include <stdio.h>
#include <math.h>
#include <ctype.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    /* math.h */
    printf("sqrt(144)   = %.1f\n", sqrt(144));
    printf("pow(2, 10)  = %.0f\n", pow(2, 10));
    printf("ceil(4.2)   = %.0f\n", ceil(4.2));
    printf("floor(4.8)  = %.0f\n", floor(4.8));
    printf("fabs(-7.5)  = %.1f\n", fabs(-7.5));

    /* ctype.h */
    char ch = 'a';
    printf("\n'%c' isalpha=%d, toupper='%c'\n", ch, isalpha(ch) != 0, toupper(ch));
    printf("'7' isdigit=%d\n", isdigit('7') != 0);

    /* stdlib.h */
    printf("\nabs(-25)    = %d\n", abs(-25));
    printf("atoi(\"123\") = %d\n", atoi("123"));

    /* Random numbers between 1 and 100 */
    srand((unsigned int)time(NULL));
    printf("Random numbers: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", rand() % 100 + 1);
    }
    printf("\n");
    return 0;
}
