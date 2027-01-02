// Chapter 15 - STL vector: an array that grows by itself
#include <iostream>
#include <vector>
#include <algorithm>   // sort

int main() {
    std::vector<int> marks = {78, 92, 66};
    marks.push_back(85);              // add at the end
    marks.push_back(88);
    std::cout << "Size: " << marks.size() << "\n";

    std::sort(marks.begin(), marks.end());   // smallest to largest
    std::cout << "Sorted: ";
    for (int m : marks) std::cout << m << " ";
    std::cout << "\n";

    std::cout << "First: " << marks.front() << ", last: " << marks.back() << "\n";
    marks.pop_back();                 // remove the last one
    std::cout << "After pop_back, size: " << marks.size() << "\n";
    std::cout << "Empty? " << marks.empty() << "\n";
    return 0;
}
// Expected output:
// Size: 5
// Sorted: 66 78 85 88 92
// First: 66, last: 92
// After pop_back, size: 4
// Empty? 0
