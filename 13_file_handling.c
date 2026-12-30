/*
 * 13 - File Handling
 * fopen()  -> open a file   ("w" write, "r" read, "a" append)
 * fprintf()-> write into file (like printf)
 * fgets()  -> read a line from file
 * fclose() -> always close the file when done
 */
#include <stdio.h>

int main(void) {
    /* Writing to a file */
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Could not create file.\n");
        return 1;
    }
    fprintf(fp, "Chaudhary Muhammad Ahmad - CGPA 3.11\n");
    fprintf(fp, "Ali - CGPA 3.50\n");
    fprintf(fp, "Sara - CGPA 3.80\n");
    fclose(fp);
    printf("File written successfully.\n\n");

    /* Reading from the file */
    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Could not open file.\n");
        return 1;
    }
    char line[100];
    printf("Contents of students.txt:\n");
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }
    fclose(fp);
    return 0;
}
