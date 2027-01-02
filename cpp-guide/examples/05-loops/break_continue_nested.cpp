// Chapter 05 - break, continue and nested loops
#include <iostream>

int main() {
    std::cout << "continue skips even numbers: ";
    for (int i = 1; i <= 9; ++i) {
        if (i % 2 == 0) continue;   // skip the rest of this round
        std::cout << i << " ";
    }
    std::cout << "\n";

    std::cout << "break stops at the first multiple of 7: ";
    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) { std::cout << i << "\n"; break; }
    }

    // Nested loop: a loop inside a loop (rows and columns).
    std::cout << "Multiplication table (rows 2 and 3):\n";
    for (int row = 2; row <= 3; ++row) {
        for (int col = 1; col <= 5; ++col) {
            std::cout << row * col << "\t";
        }
        std::cout << "\n";
    }
    return 0;
}
// Expected output:
// continue skips even numbers: 1 3 5 7 9
// break stops at the first multiple of 7: 7
// Multiplication table (rows 2 and 3):
// 2	4	6	8	10
// 3	6	9	12	15
