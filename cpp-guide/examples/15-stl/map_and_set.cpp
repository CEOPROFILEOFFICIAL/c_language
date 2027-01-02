// Chapter 15 - STL map (key -> value) and set (unique sorted values)
#include <iostream>
#include <map>
#include <set>
#include <string>

int main() {
    std::map<std::string, int> marks;      // like a dictionary
    marks["Maths"] = 92;
    marks["Physics"] = 85;
    marks["English"] = 88;

    std::cout << "Marks by subject (map keeps keys sorted):\n";
    for (const auto& pair : marks) {
        std::cout << "  " << pair.first << ": " << pair.second << "\n";
    }
    std::cout << "Physics marks: " << marks["Physics"] << "\n";
    std::cout << "Chemistry present? " << (marks.count("Chemistry") > 0) << "\n";

    std::set<int> unique = {5, 3, 5, 1, 3};  // duplicates removed, sorted
    std::cout << "Set contents: ";
    for (int v : unique) std::cout << v << " ";
    std::cout << "\n";
    std::cout << "Set size: " << unique.size() << "\n";
    return 0;
}
// Expected output:
// Marks by subject (map keeps keys sorted):
//   English: 88
//   Maths: 92
//   Physics: 85
// Physics marks: 85
// Chemistry present? 0
// Set contents: 1 3 5
// Set size: 3
