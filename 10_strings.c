/*
 * 10 - Strings and String Functions (string.h)
 * A string is an array of characters ending with '\0' (null character).
 * Important functions: strlen, strcpy, strcat, strcmp, strrev is NOT standard.
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char first[50] = "Chaudhary";
    char last[50] = "Muhammad Ahmad";
    char full[100];

    /* strcpy: copy one string into another */
    strcpy(full, first);
    /* strcat: join (concatenate) strings */
    strcat(full, " ");
    strcat(full, last);

    printf("Full name : %s\n", full);
    /* strlen: length of string (without '\0') */
    printf("Length    : %zu\n", strlen(full));

    /* strcmp: compare strings. 0 = equal, negative/positive = not equal */
    if (strcmp(first, "Chaudhary") == 0) {
        printf("First name matches.\n");
    }

    /* Print string character by character */
    printf("Characters: ");
    for (size_t i = 0; i < strlen(first); i++) {
        printf("%c-", first[i]);
    }
    printf("\n");
    return 0;
}
