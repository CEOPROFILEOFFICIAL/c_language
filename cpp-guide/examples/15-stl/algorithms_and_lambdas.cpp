// Chapter 15 - STL algorithms and lambdas (small unnamed functions)
#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>     // accumulate

int main() {
    std::vector<int> nums = {5, 2, 8, 1, 9, 3};

    std::sort(nums.begin(), nums.end());
    std::cout << "Sorted: ";
    for (int n : nums) std::cout << n << " ";
    std::cout << "\n";

    // Lambda: [capture](params) { body } - a function written inline.
    int evens = static_cast<int>(std::count_if(nums.begin(), nums.end(),
        [](int n) { return n % 2 == 0; }));
    std::cout << "Even numbers: " << evens << "\n";

    auto biggest = std::max_element(nums.begin(), nums.end());
    std::cout << "Largest: " << *biggest << "\n";

    int total = std::accumulate(nums.begin(), nums.end(), 0);
    std::cout << "Sum: " << total << "\n";

    // Sort in descending order using a lambda rule.
    std::sort(nums.begin(), nums.end(), [](int a, int b) { return a > b; });
    std::cout << "Descending: ";
    for (int n : nums) std::cout << n << " ";
    std::cout << "\n";
    return 0;
}
// Expected output:
// Sorted: 1 2 3 5 8 9
// Even numbers: 2
// Largest: 9
// Sum: 28
// Descending: 9 8 5 3 2 1
