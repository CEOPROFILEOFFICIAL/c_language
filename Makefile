# Makefile - build and test everything in this repository.
#
#   make            compile every lesson + the grade manager project
#   make test       compile, then run the automatic tests
#   make demo       run the Student Grade Manager sample report
#   make clean      delete the build/ folder
#
# Works on Linux and macOS. On Windows use Git Bash / MSYS2, or compile
# a single file by hand as shown in README.md.

CC      ?= gcc
CFLAGS  ?= -std=c11 -Wall -Wextra -O2
BUILD   := build
LESSONS := $(sort $(wildcard [0-9][0-9]_*.c))
BINS    := $(patsubst %.c,$(BUILD)/%,$(LESSONS))
PROJECT := projects/student_grade_manager

.PHONY: all test demo clean

all: $(BINS) $(BUILD)/student_grade_manager $(BUILD)/test_grade_manager

# Each lesson is one standalone file. 15_library_functions.c uses
# math.h, so every lesson links -lm (harmless for the others).
$(BUILD)/%: %.c | $(BUILD)
	$(CC) $(CFLAGS) $< -o $@ -lm

$(BUILD)/student_grade_manager: $(PROJECT)/main.c $(PROJECT)/grade_manager.c $(PROJECT)/grade_manager.h | $(BUILD)
	$(CC) $(CFLAGS) -Werror $(PROJECT)/main.c $(PROJECT)/grade_manager.c -o $@

$(BUILD)/test_grade_manager: $(PROJECT)/test_grade_manager.c $(PROJECT)/grade_manager.c $(PROJECT)/grade_manager.h | $(BUILD)
	$(CC) $(CFLAGS) -Werror $(PROJECT)/test_grade_manager.c $(PROJECT)/grade_manager.c -o $@ -lm

$(BUILD):
	mkdir -p $(BUILD)

test: all
	bash tests/run_tests.sh

demo: $(BUILD)/student_grade_manager
	./$(BUILD)/student_grade_manager --demo

clean:
	rm -rf $(BUILD)
