// Chapter 07 - Arrays: many values of one type, side by side in memory
#include <iostream>

int main() {
    int marks[5] = {78, 85, 92, 66, 88};   // indexes run 0..4, NOT 1..5

    std::cout << "First mark: " << marks[0] << "\n";
    std::cout << "Last mark:  " << marks[4] << "\n";

    int sum = 0, highest = marks[0];
    for (int m : marks) {                  // range-based for visits each value
        sum += m;
        if (m > highest) highest = m;
    }
    std::cout << "Sum = " << sum << ", highest = " << highest << "\n";
    std::cout << "Average = " << sum / 5.0 << "\n";

    // 2D array = a grid (rows and columns), like a table.
    int grid[2][3] = {{1, 2, 3}, {4, 5, 6}};
    std::cout << "Grid:\n";
    for (int r = 0; r < 2; ++r) {
        for (int c = 0; c < 3; ++c) std::cout << grid[r][c] << " ";
        std::cout << "\n";
    }
    return 0;
}
// Expected output:
// First mark: 78
// Last mark:  88
// Sum = 409, highest = 92
// Average = 81.8
// Grid:
// 1 2 3
// 4 5 6
