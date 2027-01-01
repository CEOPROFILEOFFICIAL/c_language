/*
 * main.c - Student Grade Manager (menu program)
 *
 * Run it with no arguments for the interactive menu, or with --demo
 * to see a ready-made class report without typing anything:
 *
 *     ./student_grade_manager          interactive menu
 *     ./student_grade_manager --demo   sample report
 *
 * Students you add are saved to students.txt next to the program and
 * loaded again automatically on the next run.
 */
#include "grade_manager.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DATA_FILE "students.txt"

/* ------------------------------------------------------------------ */
/* Small input helpers (safe line-based input)                        */
/* ------------------------------------------------------------------ */

static int read_line(const char *prompt, char *buffer, size_t size) {
    printf("%s", prompt);
    if (fgets(buffer, (int)size, stdin) == NULL) {
        return 0;
    }
    buffer[strcspn(buffer, "\r\n")] = '\0';
    return 1;
}

static int read_int(const char *prompt, int *value) {
    char line[64];
    if (!read_line(prompt, line, sizeof line)) {
        return 0;
    }
    char *end = NULL;
    long parsed = strtol(line, &end, 10);
    if (end == line || *end != '\0') {
        return 0;
    }
    *value = (int)parsed;
    return 1;
}

/* ------------------------------------------------------------------ */
/* Display                                                            */
/* ------------------------------------------------------------------ */

static void print_student(const Student *student) {
    double average = gm_student_average(student);
    printf("%-24s %3d %3d %3d %3d %3d   avg %6.2f   grade %c   %s\n",
           student->name,
           student->marks[0], student->marks[1], student->marks[2],
           student->marks[3], student->marks[4],
           average, gm_letter_grade(average),
           gm_student_passed(student) ? "PASS" : "FAIL");
}

static void print_report(GradeBook *book) {
    if (book->count == 0) {
        printf("No students yet. Add one from the menu.\n");
        return;
    }
    gm_sort_by_average_desc(book); /* report is always best-first */

    printf("\n%-24s %3s %3s %3s %3s %3s   %s\n",
           "Name", "S1", "S2", "S3", "S4", "S5", "Result");
    printf("--------------------------------------------------------------------\n");
    for (size_t i = 0; i < book->count; i++) {
        print_student(&book->students[i]);
    }

    ClassStats stats = gm_class_stats(book);
    printf("--------------------------------------------------------------------\n");
    printf("Students: %zu   Passed: %zu   Failed: %zu\n",
           stats.total_students, stats.passed, stats.failed);
    printf("Class average: %.2f   Highest: %.2f   Lowest: %.2f\n",
           stats.class_average, stats.highest, stats.lowest);
}

/* ------------------------------------------------------------------ */
/* Menu actions                                                       */
/* ------------------------------------------------------------------ */

static void action_add(GradeBook *book) {
    char name[GM_MAX_NAME];
    if (!read_line("Student name: ", name, sizeof name)) {
        return;
    }
    int marks[GM_SUBJECTS];
    for (int i = 0; i < GM_SUBJECTS; i++) {
        char prompt[40];
        snprintf(prompt, sizeof prompt, "Marks for subject %d (0-100): ", i + 1);
        if (!read_int(prompt, &marks[i])) {
            printf("That is not a whole number. Student not added.\n");
            return;
        }
    }
    if (gm_add_student(book, name, marks)) {
        printf("Added %s.\n", name);
    } else {
        printf("Could not add student: check the name and that every mark is 0-100.\n");
    }
}

static void action_search(const GradeBook *book) {
    char query[GM_MAX_NAME];
    if (!read_line("Search name (part of it is fine): ", query, sizeof query)) {
        return;
    }
    long index = gm_find_student(book, query);
    if (index < 0) {
        printf("No student matches \"%s\".\n", query);
    } else {
        print_student(&book->students[index]);
    }
}

/* ------------------------------------------------------------------ */
/* Demo mode: a sample class, no typing needed                        */
/* ------------------------------------------------------------------ */

static int run_demo(void) {
    GradeBook book;
    gm_init(&book);

    const int ahmad[] = {92, 88, 95, 90, 94};
    const int sara[]  = {85, 79, 88, 82, 90};
    const int ali[]   = {64, 58, 71, 66, 60};
    const int zainab[] = {45, 52, 38, 49, 55};
    const int bilal[] = {30, 25, 41, 28, 35};

    gm_add_student(&book, "Chaudhary Muhammad Ahmad", ahmad);
    gm_add_student(&book, "Sara Khan", sara);
    gm_add_student(&book, "Ali Raza", ali);
    gm_add_student(&book, "Zainab Fatima", zainab);
    gm_add_student(&book, "Bilal Ahmed", bilal);

    printf("Student Grade Manager - demo class report\n");
    print_report(&book);

    long found = gm_find_student(&book, "sara");
    if (found >= 0) {
        printf("\nSearch for \"sara\" found: %s\n", book.students[found].name);
    }

    gm_free(&book);
    return 0;
}

/* ------------------------------------------------------------------ */

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--demo") == 0) {
        return run_demo();
    }

    GradeBook book;
    gm_init(&book);
    long loaded = gm_load(&book, DATA_FILE);
    if (loaded > 0) {
        printf("Loaded %ld student(s) from %s.\n", loaded, DATA_FILE);
    }

    int running = 1;
    while (running) {
        printf("\n=== Student Grade Manager ===\n");
        printf("1. Add student\n");
        printf("2. Class report (best first)\n");
        printf("3. Search student\n");
        printf("4. Save and exit\n");

        int choice = 0;
        if (!read_int("Choose (1-4): ", &choice)) {
            printf("Please type a number from 1 to 4.\n");
            continue;
        }
        switch (choice) {
            case 1: action_add(&book); break;
            case 2: print_report(&book); break;
            case 3: action_search(&book); break;
            case 4: running = 0; break;
            default: printf("Please choose 1, 2, 3 or 4.\n"); break;
        }
    }

    if (gm_save(&book, DATA_FILE)) {
        printf("Saved %zu student(s) to %s. Goodbye!\n", book.count, DATA_FILE);
    } else {
        printf("Warning: could not save to %s.\n", DATA_FILE);
    }
    gm_free(&book);
    return 0;
}
