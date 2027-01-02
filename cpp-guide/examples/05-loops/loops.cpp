// Chapter 05 - Loops: for, while, do-while, range-based for
#include <iostream>
#include <vector>

int main() {
    std::cout << "for loop (count 1 to 5): ";
    for (int i = 1; i <= 5; ++i) std::cout << i << " ";
    std::cout << "\n";

    std::cout << "while loop (count down): ";
    int n = 5;
    while (n > 0) { std::cout << n << " "; --n; }
    std::cout << "\n";

    // do-while always runs at least once, because it checks at the end.
    std::cout << "do-while (runs once even though false): ";
    int tries = 0;
    do { std::cout << "attempt "; ++tries; } while (tries < 0);
    std::cout << "\n";

    // Range-based for: visit every item in a container. Clean and safe.
    std::vector<int> scores = {70, 85, 92};
    int sum = 0;
    for (int s : scores) sum += s;
    std::cout << "Sum of scores = " << sum << "\n";
    return 0;
}
// Expected output:
// for loop (count 1 to 5): 1 2 3 4 5
// while loop (count down): 5 4 3 2 1
// do-while (runs once even though false): attempt
// Sum of scores = 247
