#!/usr/bin/env bash
# run_tests.sh - automatic checks for every program in this repository.
#
# Run it with `make test` from the repository root (recommended), or
# directly:  bash tests/run_tests.sh
#
# What it checks:
#   1. Every lesson (01-15) compiled successfully into build/.
#   2. Every lesson actually runs and exits with code 0
#      (03_input_output gets sample input; 13_file_handling runs in a
#      temporary folder so it does not leave students.txt behind).
#   3. The Student Grade Manager unit tests all pass.
#   4. The grade manager --demo report shows the expected results.
set -u

cd "$(dirname "$0")/.." || exit 1
ROOT=$(pwd)
BUILD=build
failures=0

pass() { printf 'PASS  %s\n' "$1"; }
fail() { printf 'FAIL  %s\n' "$1"; failures=$((failures + 1)); }

if [ ! -d "$BUILD" ]; then
    echo "build/ folder not found - run 'make' first (or 'make test')."
    exit 1
fi

# 1 + 2: lessons compile and run -------------------------------------
for source in [0-9][0-9]_*.c; do
    program="$BUILD/${source%.c}"
    if [ ! -x "$program" ]; then
        fail "$source did not compile"
        continue
    fi
    case "$source" in
        03_input_output.c)
            output=$(printf 'Ahmad 20 3.5\n' | "./$program" 2>&1)
            ;;
        13_file_handling.c)
            tmpdir=$(mktemp -d)
            output=$(cd "$tmpdir" && "$ROOT/$program" 2>&1)
            rm -rf "$tmpdir"
            ;;
        *)
            output=$("./$program" </dev/null 2>&1)
            ;;
    esac
    if [ $? -eq 0 ] && [ -n "$output" ]; then
        pass "$source compiles and runs"
    else
        fail "$source runs cleanly (exit code or empty output)"
    fi
done

# 3: grade manager unit tests -----------------------------------------
if "./$BUILD/test_grade_manager" > "$BUILD/test_output.txt" 2>&1; then
    pass "student grade manager unit tests"
else
    fail "student grade manager unit tests"
    cat "$BUILD/test_output.txt"
fi

# 4: demo report sanity ------------------------------------------------
demo_output=$("./$BUILD/student_grade_manager" --demo 2>&1)
if printf '%s' "$demo_output" | grep -q "Class average" &&
   printf '%s' "$demo_output" | grep -q "grade A"; then
    pass "student grade manager --demo report"
else
    fail "student grade manager --demo report"
fi

echo
if [ "$failures" -eq 0 ]; then
    echo "All tests passed."
    exit 0
fi
echo "$failures test(s) FAILED."
exit 1
