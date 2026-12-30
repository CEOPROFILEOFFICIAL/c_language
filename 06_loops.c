/*
 * 06 - Loops: for, while, do-while
 * Loops repeat a block of code.
 * break    -> exit the loop immediately
 * continue -> skip this round, go to the next
 */
#include <stdio.h>

int main(void) {
    /* for loop: best when we know how many times to repeat */
    printf("for loop (1 to 5): ");
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    /* while loop: check condition first, then run */
    int n = 5, factorial = 1;
    int temp = n;
    while (temp > 0) {
        factorial *= temp;
        temp--;
    }
    printf("while loop: %d! = %d\n", n, factorial);

    /* do-while loop: runs at least once, checks condition after */
    int count = 1;
    printf("do-while loop: ");
    do {
        printf("%d ", count);
        count++;
    } while (count <= 5);
    printf("\n");

    /* break and continue */
    printf("Odd numbers up to 10 (continue skips even): ");
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) continue;
        printf("%d ", i);
    }
    printf("\n");

    /* nested loop: multiplication table of 3 */
    printf("Table of 3:\n");
    for (int i = 1; i <= 5; i++) {
        printf("3 x %d = %d\n", i, 3 * i);
    }
    return 0;
}
