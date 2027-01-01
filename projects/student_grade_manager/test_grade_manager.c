/*
 * test_grade_manager.c - automatic tests for the grade manager library.
 *
 * Build and run (from this folder):
 *     gcc -std=c11 -Wall -Wextra -Werror grade_manager.c test_grade_manager.c -o test_grade_manager
 *     ./test_grade_manager
 *
 * Or simply run `make test` from the repository root.
 * Exit code 0 means every test passed.
 */
#include "grade_manager.h"

#include <math.h>
#include <stdio.h>
#include <string.h>

static int failures = 0;

#define CHECK(condition, message)                                       \
    do {                                                                \
        if (condition) {                                                \
            printf("PASS  %s\n", message);                              \
        } else {                                                        \
            printf("FAIL  %s\n", message);                              \
            failures++;                                                 \
        }                                                               \
    } while (0)

static int close_to(double a, double b) {
    return fabs(a - b) < 0.001;
}

int main(void) {
    GradeBook book;
    gm_init(&book);

    const int strong[] = {90, 80, 100, 70, 60};  /* average 80 -> B */
    const int weak[]   = {30, 35, 40, 25, 20};   /* average 30 -> F */
    const int bad[]    = {50, 50, 101, 50, 50};  /* 101 is invalid  */

    /* Adding and validation */
    CHECK(gm_add_student(&book, "Sara Khan", strong) == 1, "valid student is added");
    CHECK(gm_add_student(&book, "Bilal Ahmed", weak) == 1, "second student is added");
    CHECK(gm_add_student(&book, "", strong) == 0, "empty name is rejected");
    CHECK(gm_add_student(&book, "Bad|Name", strong) == 0, "name with '|' is rejected");
    CHECK(gm_add_student(&book, "Too High", bad) == 0, "mark above 100 is rejected");
    CHECK(book.count == 2, "only the two valid students were stored");

    /* Averages, grades, pass/fail */
    CHECK(close_to(gm_student_average(&book.students[0]), 80.0), "average of 90,80,100,70,60 is 80");
    CHECK(gm_letter_grade(95.0) == 'A', "95 is grade A");
    CHECK(gm_letter_grade(80.0) == 'B', "80 is grade B");
    CHECK(gm_letter_grade(40.0) == 'E', "40 is grade E (lowest pass)");
    CHECK(gm_letter_grade(39.9) == 'F', "below 40 is grade F");
    CHECK(gm_student_passed(&book.students[0]) == 1, "average 80 passes");
    CHECK(gm_student_passed(&book.students[1]) == 0, "average 30 fails");

    /* Search ignores capital letters and matches part of a name */
    CHECK(gm_find_student(&book, "sara") == 0, "search \"sara\" finds Sara Khan");
    CHECK(gm_find_student(&book, "AHMED") == 1, "search \"AHMED\" finds Bilal Ahmed");
    CHECK(gm_find_student(&book, "nobody") == -1, "unknown name returns -1");

    /* Sorting puts the best student first */
    const int top[] = {100, 100, 100, 100, 100};
    gm_add_student(&book, "Top Student", top);
    gm_sort_by_average_desc(&book);
    CHECK(strcmp(book.students[0].name, "Top Student") == 0, "sort puts 100-average first");
    CHECK(strcmp(book.students[2].name, "Bilal Ahmed") == 0, "sort puts lowest average last");

    /* Class statistics: averages are 100, 80, 30 */
    ClassStats stats = gm_class_stats(&book);
    CHECK(stats.total_students == 3, "stats count 3 students");
    CHECK(stats.passed == 2 && stats.failed == 1, "stats count 2 passed, 1 failed");
    CHECK(close_to(stats.class_average, 70.0), "class average is 70");
    CHECK(close_to(stats.highest, 100.0) && close_to(stats.lowest, 30.0),
          "highest is 100 and lowest is 30");

    /* Empty class statistics are safe */
    GradeBook empty;
    gm_init(&empty);
    ClassStats empty_stats = gm_class_stats(&empty);
    CHECK(empty_stats.total_students == 0 && close_to(empty_stats.class_average, 0.0),
          "empty class gives zero stats, no crash");
    gm_free(&empty);

    /* Save then load returns the same students */
    const char *path = "test_students.txt";
    CHECK(gm_save(&book, path) == 1, "save to file succeeds");

    GradeBook loaded_book;
    gm_init(&loaded_book);
    long loaded = gm_load(&loaded_book, path);
    CHECK(loaded == 3, "load reads back 3 students");
    CHECK(loaded_book.count == 3 &&
          strcmp(loaded_book.students[0].name, "Top Student") == 0 &&
          close_to(gm_student_average(&loaded_book.students[1]), 80.0),
          "loaded names and marks match what was saved");
    gm_free(&loaded_book);

    /* Missing file is reported, not a crash */
    GradeBook missing;
    gm_init(&missing);
    CHECK(gm_load(&missing, "no_such_file_12345.txt") == -1,
          "missing file returns -1");
    gm_free(&missing);

    /* Growth: many students force several realloc() doublings */
    GradeBook big;
    gm_init(&big);
    const int marks[] = {50, 50, 50, 50, 50};
    int all_added = 1;
    for (int i = 0; i < 200; i++) {
        char name[GM_MAX_NAME];
        snprintf(name, sizeof name, "Student %d", i);
        if (!gm_add_student(&big, name, marks)) {
            all_added = 0;
            break;
        }
    }
    CHECK(all_added && big.count == 200, "200 students added (array grows safely)");
    gm_free(&big);

    gm_free(&book);
    remove(path);

    if (failures == 0) {
        printf("\nAll tests passed.\n");
        return 0;
    }
    printf("\n%d test(s) FAILED.\n", failures);
    return 1;
}
