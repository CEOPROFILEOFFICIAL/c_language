/*
 * 12 - Structures (struct)
 * A structure groups different data types into one custom type.
 * Example: a Student has a name, roll number and CGPA together.
 * Use dot (.) to access members, arrow (->) with a pointer.
 */
#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    float cgpa;
};

void printStudent(struct Student s) {
    printf("Name: %-20s Roll: %d  CGPA: %.2f\n", s.name, s.roll, s.cgpa);
}

int main(void) {
    struct Student s1;
    strcpy(s1.name, "Chaudhary Muhammad Ahmad");
    s1.roll = 102;
    s1.cgpa = 3.11f;

    /* Array of structures */
    struct Student classList[3] = {
        {"Ali", 101, 3.50f},
        {"Sara", 103, 3.80f},
        {"Usman", 104, 2.95f}
    };

    printStudent(s1);
    for (int i = 0; i < 3; i++) {
        printStudent(classList[i]);
    }

    /* Pointer to structure: use -> */
    struct Student *ptr = &s1;
    printf("\nVia pointer: %s has CGPA %.2f\n", ptr->name, ptr->cgpa);
    return 0;
}
