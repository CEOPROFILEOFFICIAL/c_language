// Chapter 19 - Common beginner mistakes (and the correct way)
#include <iostream>
#include <string>

int main() {
    // Mistake 1: = (assign) instead of == (compare) in a condition.
    int marks = 50;
    if (marks == 50) std::cout << "1) == compares, = assigns. Marks are 50.\n";

    // Mistake 2: integer division when you wanted decimals.
    std::cout << "2) 5 / 2 = " << 5 / 2 << " but 5.0 / 2 = " << 5.0 / 2 << "\n";

    // Mistake 3: forgetting that indexes start at 0.
    std::string word = "C++";
    std::cout << "3) First character word[0] = " << word[0]
              << ", last word[word.size()-1] = " << word[word.size() - 1] << "\n";

    // Mistake 4: comparing strings with == is FINE for std::string
    // (it was not fine for old char arrays).
    std::string a = "hello", b = "hello";
    std::cout << "4) std::string == works: " << (a == b) << "\n";

    // Mistake 5: semicolon after if - the block then always runs.
    bool raining = false;
    if (raining) std::cout << "Take an umbrella\n";   // no ; after if(...)
    std::cout << "5) No stray semicolon after if, so nothing extra printed.\n";
    return 0;
}
// Expected output:
// 1) == compares, = assigns. Marks are 50.
// 2) 5 / 2 = 2 but 5.0 / 2 = 2.5
// 3) First character word[0] = C, last word[word.size()-1] = +
// 4) std::string == works: 1
// 5) No stray semicolon after if, so nothing extra printed.
