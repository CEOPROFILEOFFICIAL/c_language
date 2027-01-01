/*
 * grade_manager.h - Student Grade Manager (public interface)
 *
 * A small, dependency-free C library that stores students, works out
 * their average marks and letter grade, searches and sorts the list,
 * reports class statistics, and saves/loads everything to a text file.
 *
 * It is the "putting it all together" project for this repository:
 * structures, arrays, strings, pointers, dynamic memory and file
 * handling from lessons 09-14 all meet in one real program.
 */
#ifndef GRADE_MANAGER_H
#define GRADE_MANAGER_H

#include <stddef.h>

#define GM_MAX_NAME 60   /* longest student name, including '\0' */
#define GM_SUBJECTS 5    /* marks stored per student            */
#define GM_PASS_MARK 40  /* average needed to pass              */

typedef struct {
    char name[GM_MAX_NAME];
    int marks[GM_SUBJECTS]; /* each mark is 0..100 */
} Student;

/* The whole class: a dynamically grown array of students. */
typedef struct {
    Student *students; /* heap array, grown with realloc() */
    size_t count;      /* students currently stored        */
    size_t capacity;   /* slots allocated                  */
} GradeBook;

typedef struct {
    size_t total_students;
    size_t passed;
    size_t failed;
    double class_average; /* mean of every student's average */
    double highest;       /* best student average            */
    double lowest;        /* weakest student average         */
} ClassStats;

/* Lifecycle ---------------------------------------------------------- */
void gm_init(GradeBook *book);
void gm_free(GradeBook *book);

/* Adding and validating ---------------------------------------------- */
/* Returns 1 on success, 0 if the name/marks are invalid or memory ran out. */
int gm_add_student(GradeBook *book, const char *name, const int marks[GM_SUBJECTS]);
int gm_name_is_valid(const char *name);
int gm_marks_are_valid(const int marks[GM_SUBJECTS]);

/* Grades -------------------------------------------------------------- */
double gm_student_average(const Student *student);
char gm_letter_grade(double average); /* 'A'..'F' */
int gm_student_passed(const Student *student);

/* Finding and ordering ------------------------------------------------ */
/* Case-insensitive substring search. Returns index or -1. */
long gm_find_student(const GradeBook *book, const char *query);
void gm_sort_by_average_desc(GradeBook *book); /* best student first */

/* Reporting ------------------------------------------------------------ */
ClassStats gm_class_stats(const GradeBook *book);

/* Persistence ---------------------------------------------------------- */
/* One student per line:  Name|mark1,mark2,mark3,mark4,mark5
 * Saving returns 1 on success. Loading returns the number of students
 * loaded, or -1 when the file cannot be opened. Damaged lines are
 * skipped instead of crashing the program. */
int gm_save(const GradeBook *book, const char *path);
long gm_load(GradeBook *book, const char *path);

#endif /* GRADE_MANAGER_H */
