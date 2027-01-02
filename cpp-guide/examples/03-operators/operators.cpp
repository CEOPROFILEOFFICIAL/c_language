// Chapter 03 - Operators: arithmetic, comparison, logical, increment
#include <iostream>

int main() {
    int a = 10, b = 3;
    std::cout << "a + b = " << a + b << "\n";
    std::cout << "a - b = " << a - b << "\n";
    std::cout << "a * b = " << a * b << "\n";
    std::cout << "a / b = " << a / b << "  (integer division)\n";
    std::cout << "a % b = " << a % b << "  (remainder)\n";

    // Comparison operators give true (1) or false (0).
    std::cout << "a > b  : " << (a > b) << "\n";
    std::cout << "a == b : " << (a == b) << "\n";
    std::cout << "a != b : " << (a != b) << "\n";

    // Logical operators: && (AND), || (OR), ! (NOT)
    bool sunny = true, weekend = false;
    std::cout << "sunny && weekend : " << (sunny && weekend) << "\n";
    std::cout << "sunny || weekend : " << (sunny || weekend) << "\n";
    std::cout << "!weekend         : " << (!weekend) << "\n";

    // Increment: ++x changes first, x++ uses the old value first.
    int x = 5;
    int oldValue = x++;   // oldValue = 5, then x becomes 6
    std::cout << "x++ gives " << oldValue << ", now x = " << x << "\n";
    int newValue = ++x;   // x becomes 7 first, then newValue = 7
    std::cout << "++x gives " << newValue << ", now x = " << x << "\n";

    // Compound assignment: score += 10 means score = score + 10.
    int score = 50;
    score += 10;
    score *= 2;
    std::cout << "score = " << score << "\n";
    return 0;
}
// Expected output:
// a + b = 13
// a - b = 7
// a * b = 30
// a / b = 3  (integer division)
// a % b = 1  (remainder)
// a > b  : 1
// a == b : 0
// a != b : 1
// sunny && weekend : 0
// sunny || weekend : 1
// !weekend         : 1
// x++ gives 5, now x = 6
// ++x gives 7, now x = 7
// score = 120
