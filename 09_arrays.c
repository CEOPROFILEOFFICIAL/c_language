/*
 * 09 - Arrays
 * An array stores many values of the same type in one variable.
 * Indexing starts from 0: marks[0] is the first element.
 */
#include <stdio.h>

int main(void) {
    int marks[5] = {78, 85, 92, 66, 88};
    int n = 5;
    int sum = 0, max = marks[0], min = marks[0];

    printf("Marks: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", marks[i]);
        sum += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("\nSum     : %d\n", sum);
    printf("Average : %.2f\n", (double)sum / n);
    printf("Maximum : %d\n", max);
    printf("Minimum : %d\n", min);

    /* 2D array (matrix): rows and columns */
    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
    printf("\n2D array:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}
