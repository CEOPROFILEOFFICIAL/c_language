/*
 * 05 - Decision Making: if-else and switch
 * if-else chooses a path based on a condition.
 * switch chooses one case from many fixed values.
 */
#include <stdio.h>

int main(void) {
    int marks = 78;

    /* if - else if - else ladder */
    if (marks >= 90)      printf("Marks %d -> Grade A+\n", marks);
    else if (marks >= 80) printf("Marks %d -> Grade A\n", marks);
    else if (marks >= 70) printf("Marks %d -> Grade B\n", marks);
    else if (marks >= 60) printf("Marks %d -> Grade C\n", marks);
    else if (marks >= 50) printf("Marks %d -> Grade D\n", marks);
    else                  printf("Marks %d -> Fail\n", marks);

    /* switch statement */
    int day = 3;
    printf("Day %d is ", day);
    switch (day) {
        case 1: printf("Monday\n");    break;
        case 2: printf("Tuesday\n");   break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n");  break;
        case 5: printf("Friday\n");    break;
        case 6: printf("Saturday\n");  break;
        case 7: printf("Sunday\n");    break;
        default: printf("Invalid day\n");
    }

    /* ternary operator: condition ? value_if_true : value_if_false */
    int age = 20;
    printf("Age %d -> %s\n", age, age >= 18 ? "Adult" : "Minor");
    return 0;
}
