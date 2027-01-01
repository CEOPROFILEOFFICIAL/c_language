/*
 * grade_manager.c - Student Grade Manager (implementation)
 *
 * Every function here is small and does one job, so each lesson concept
 * is easy to spot: validation (conditions), averages (loops), search
 * (strings + ctype), sorting (pointers + qsort), growth (realloc) and
 * persistence (file handling).
 */
#include "grade_manager.h"

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ------------------------------------------------------------------ */
/* Lifecycle                                                          */
/* ------------------------------------------------------------------ */

void gm_init(GradeBook *book) {
    book->students = NULL;
    book->count = 0;
    book->capacity = 0;
}

void gm_free(GradeBook *book) {
    free(book->students); /* free(NULL) is safe, so this always works */
    gm_init(book);
}

/* ------------------------------------------------------------------ */
/* Validation: never trust input                                      */
/* ------------------------------------------------------------------ */

int gm_name_is_valid(const char *name) {
    if (name == NULL) {
        return 0;
    }
    size_t length = strlen(name);
    if (length == 0 || length >= GM_MAX_NAME) {
        return 0;
    }
    /* '|' separates fields in the save file and '\n' ends a record,
       so neither may appear inside a name. */
    return strchr(name, '|') == NULL && strchr(name, '\n') == NULL;
}

int gm_marks_are_valid(const int marks[GM_SUBJECTS]) {
    if (marks == NULL) {
        return 0;
    }
    for (int i = 0; i < GM_SUBJECTS; i++) {
        if (marks[i] < 0 || marks[i] > 100) {
            return 0;
        }
    }
    return 1;
}

/* ------------------------------------------------------------------ */
/* Adding students (dynamic memory)                                   */
/* ------------------------------------------------------------------ */

int gm_add_student(GradeBook *book, const char *name, const int marks[GM_SUBJECTS]) {
    if (!gm_name_is_valid(name) || !gm_marks_are_valid(marks)) {
        return 0;
    }

    if (book->count == book->capacity) {
        size_t new_capacity = book->capacity == 0 ? 4 : book->capacity * 2;
        /* Keep the old pointer until realloc succeeds: assigning the
           result straight back would leak the array if it failed. */
        Student *grown = realloc(book->students, new_capacity * sizeof *grown);
        if (grown == NULL) {
            return 0;
        }
        book->students = grown;
        book->capacity = new_capacity;
    }

    Student *slot = &book->students[book->count];
    strcpy(slot->name, name); /* length already checked above */
    memcpy(slot->marks, marks, sizeof slot->marks);
    book->count++;
    return 1;
}

/* ------------------------------------------------------------------ */
/* Grades                                                             */
/* ------------------------------------------------------------------ */

double gm_student_average(const Student *student) {
    int total = 0;
    for (int i = 0; i < GM_SUBJECTS; i++) {
        total += student->marks[i];
    }
    return (double)total / GM_SUBJECTS;
}

char gm_letter_grade(double average) {
    if (average >= 90.0) return 'A';
    if (average >= 80.0) return 'B';
    if (average >= 70.0) return 'C';
    if (average >= 60.0) return 'D';
    if (average >= GM_PASS_MARK) return 'E';
    return 'F';
}

int gm_student_passed(const Student *student) {
    return gm_student_average(student) >= GM_PASS_MARK;
}

/* ------------------------------------------------------------------ */
/* Search and sort                                                    */
/* ------------------------------------------------------------------ */

/* Case-insensitive "does haystack contain needle?" */
static int contains_ignore_case(const char *haystack, const char *needle) {
    size_t needle_len = strlen(needle);
    if (needle_len == 0) {
        return 0;
    }
    for (const char *start = haystack; *start != '\0'; start++) {
        size_t i = 0;
        while (i < needle_len && start[i] != '\0' &&
               tolower((unsigned char)start[i]) == tolower((unsigned char)needle[i])) {
            i++;
        }
        if (i == needle_len) {
            return 1;
        }
    }
    return 0;
}

long gm_find_student(const GradeBook *book, const char *query) {
    if (query == NULL) {
        return -1;
    }
    for (size_t i = 0; i < book->count; i++) {
        if (contains_ignore_case(book->students[i].name, query)) {
            return (long)i;
        }
    }
    return -1;
}

static int compare_by_average_desc(const void *a, const void *b) {
    double avg_a = gm_student_average((const Student *)a);
    double avg_b = gm_student_average((const Student *)b);
    if (avg_a < avg_b) return 1;  /* higher average comes first */
    if (avg_a > avg_b) return -1;
    return strcmp(((const Student *)a)->name, ((const Student *)b)->name);
}

void gm_sort_by_average_desc(GradeBook *book) {
    if (book->count > 1) {
        qsort(book->students, book->count, sizeof *book->students,
              compare_by_average_desc);
    }
}

/* ------------------------------------------------------------------ */
/* Class statistics                                                   */
/* ------------------------------------------------------------------ */

ClassStats gm_class_stats(const GradeBook *book) {
    ClassStats stats = {0, 0, 0, 0.0, 0.0, 0.0};
    stats.total_students = book->count;
    if (book->count == 0) {
        return stats;
    }

    double sum = 0.0;
    stats.highest = gm_student_average(&book->students[0]);
    stats.lowest = stats.highest;

    for (size_t i = 0; i < book->count; i++) {
        double average = gm_student_average(&book->students[i]);
        sum += average;
        if (average > stats.highest) stats.highest = average;
        if (average < stats.lowest) stats.lowest = average;
        if (gm_student_passed(&book->students[i])) {
            stats.passed++;
        } else {
            stats.failed++;
        }
    }
    stats.class_average = sum / (double)book->count;
    return stats;
}

/* ------------------------------------------------------------------ */
/* Save / load (file handling)                                        */
/* ------------------------------------------------------------------ */

int gm_save(const GradeBook *book, const char *path) {
    FILE *file = fopen(path, "w");
    if (file == NULL) {
        return 0;
    }
    for (size_t i = 0; i < book->count; i++) {
        const Student *s = &book->students[i];
        fprintf(file, "%s|%d,%d,%d,%d,%d\n", s->name,
                s->marks[0], s->marks[1], s->marks[2], s->marks[3], s->marks[4]);
    }
    return fclose(file) == 0;
}

long gm_load(GradeBook *book, const char *path) {
    FILE *file = fopen(path, "r");
    if (file == NULL) {
        return -1;
    }

    long loaded = 0;
    char line[256];
    while (fgets(line, sizeof line, file) != NULL) {
        line[strcspn(line, "\r\n")] = '\0'; /* strip the newline */

        char *separator = strchr(line, '|');
        if (separator == NULL) {
            continue; /* damaged line: skip it, keep going */
        }
        *separator = '\0';

        int marks[GM_SUBJECTS];
        const char *cursor = separator + 1;
        int parsed = 1;
        for (int i = 0; i < GM_SUBJECTS; i++) {
            char *end = NULL;
            long value = strtol(cursor, &end, 10);
            if (end == cursor) {
                parsed = 0;
                break;
            }
            marks[i] = (int)value;
            cursor = (*end == ',') ? end + 1 : end;
        }
        if (parsed && gm_add_student(book, line, marks)) {
            loaded++;
        }
    }
    fclose(file);
    return loaded;
}
