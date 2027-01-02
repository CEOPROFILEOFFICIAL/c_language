// Chapter 19 - Interview topic: time complexity basics (Big-O)
// Big-O describes how work grows as input size n grows.
#include <iostream>
#include <vector>

int main() {
    std::vector<int> data = {10, 20, 30, 40, 50};

    // O(1) constant: same work for any size.
    std::cout << "O(1) first element: " << data[0] << "\n";

    // O(n) linear: visit every element once.
    int steps = 0, sum = 0;
    for (int v : data) { sum += v; ++steps; }
    std::cout << "O(n) sum = " << sum << " using " << steps << " steps\n";

    // O(n^2) quadratic: nested loops - grows fast, avoid for big data.
    steps = 0;
    for (std::size_t i = 0; i < data.size(); ++i)
        for (std::size_t j = 0; j < data.size(); ++j) ++steps;
    std::cout << "O(n^2) pairs checked: " << steps << " for n = 5\n";

    // O(log n): binary search halves the search space each step.
    int target = 40, low = 0, high = static_cast<int>(data.size()) - 1, foundAt = -1;
    steps = 0;
    while (low <= high) {
        ++steps;
        int mid = (low + high) / 2;
        if (data[static_cast<std::size_t>(mid)] == target) { foundAt = mid; break; }
        else if (data[static_cast<std::size_t>(mid)] < target) low = mid + 1;
        else high = mid - 1;
    }
    std::cout << "O(log n) found " << target << " at index " << foundAt
              << " in " << steps << " steps\n";
    return 0;
}
// Expected output:
// O(1) first element: 10
// O(n) sum = 150 using 5 steps
// O(n^2) pairs checked: 25 for n = 5
// O(log n) found 40 at index 3 in 2 steps
