/*
 * 04 - Operators
 * Arithmetic : +  -  *  /  % (modulus = remainder)
 * Relational : ==  !=  >  <  >=  <=   (result is 1 = true, 0 = false)
 * Logical    : && (AND)  || (OR)  ! (NOT)
 * Assignment : =  +=  -=  *=  /=
 * Increment  : ++  -- 
 */
#include <stdio.h>

int main(void) {
    int a = 17, b = 5;

    printf("a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d   (integer division)\n", a / b);
    printf("a %% b = %d   (remainder)\n", a % b);
    printf("(double)a / b = %.2f\n", (double)a / b);

    printf("\na > b  : %d\n", a > b);
    printf("a == b : %d\n", a == b);
    printf("a > b && b > 0 : %d\n", a > b && b > 0);
    printf("a < b || b > 0 : %d\n", a < b || b > 0);
    printf("!(a > b)       : %d\n", !(a > b));

    int x = 10;
    x += 5;   /* x = x + 5  -> 15 */
    x++;      /* x = x + 1  -> 16 */
    printf("\nx after += 5 and ++ : %d\n", x);
    return 0;
}
