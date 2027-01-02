// Exercise 04 solution: largest value in an array, and reverse it
#include <iostream>
#include <vector>

int main() {
    std::vector<int> nums = {12, 45, 7, 89, 23};
    int largest = nums[0];
    for (int n : nums) if (n > largest) largest = n;
    std::cout << "Largest: " << largest << "\n";

    std::cout << "Reversed: ";
    for (auto it = nums.rbegin(); it != nums.rend(); ++it) std::cout << *it << " ";
    std::cout << "\n";
    return 0;
}
// Expected output:
// Largest: 89
// Reversed: 23 89 7 45 12
