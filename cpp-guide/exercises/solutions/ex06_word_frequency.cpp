// Exercise 06 solution: count how often each word appears (STL map)
#include <iostream>
#include <map>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> words = {"cpp", "java", "cpp", "python", "cpp", "java"};
    std::map<std::string, int> count;
    for (const std::string& w : words) ++count[w];   // map creates 0, then ++

    for (const auto& pair : count) {
        std::cout << pair.first << ": " << pair.second << "\n";
    }
    return 0;
}
// Expected output:
// cpp: 3
// java: 2
// python: 1
