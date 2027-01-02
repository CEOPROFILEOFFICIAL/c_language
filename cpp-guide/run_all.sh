#!/usr/bin/env bash
# Compile and run every example and exercise solution in this guide.
# Usage:  bash run_all.sh
# Requires: g++ with C++17 support. No program waits for keyboard input.

set -u
cd "$(dirname "$0")"

CXX="${CXX:-g++}"
CXXFLAGS="-std=c++17 -Wall -Wextra"
BUILD_DIR="$(mktemp -d)"
trap 'rm -rf "$BUILD_DIR"' EXIT

pass=0
fail=0
failed_files=""

# Run with a timeout when available, so a stuck program cannot hang the script.
run_program() {
    if command -v timeout >/dev/null 2>&1; then
        timeout 10 "$1" >/dev/null
    else
        "$1" >/dev/null
    fi
}

for src in $(find examples exercises -name '*.cpp' | sort); do
    bin="$BUILD_DIR/program"
    if ! $CXX $CXXFLAGS -o "$bin" "$src" 2>"$BUILD_DIR/errors.txt"; then
        echo "FAIL (compile)  $src"
        sed 's/^/    /' "$BUILD_DIR/errors.txt"
        fail=$((fail + 1))
        failed_files="$failed_files $src"
        continue
    fi
    if [ -s "$BUILD_DIR/errors.txt" ]; then
        echo "WARN            $src"
        sed 's/^/    /' "$BUILD_DIR/errors.txt"
    fi
    # Run inside the build dir so file-handling demos leave no litter here.
    if (cd "$BUILD_DIR" && run_program "$bin"); then
        echo "PASS            $src"
        pass=$((pass + 1))
    else
        echo "FAIL (run)      $src"
        fail=$((fail + 1))
        failed_files="$failed_files $src"
    fi
done

echo "----------------------------------------"
echo "Passed: $pass   Failed: $fail"
if [ "$fail" -ne 0 ]; then
    echo "Failed files:$failed_files"
    exit 1
fi
echo "All programs compiled and ran successfully."
