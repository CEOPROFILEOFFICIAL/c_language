// Chapter 09 - Pointers: variables that store a memory address
// Think of memory as a street of houses. A variable is a house,
// a pointer stores the house number (address).
#include <iostream>

int main() {
    int score = 95;
    int* ptr = &score;    // & = "address of", so ptr points to score

    std::cout << "score value:        " << score << "\n";
    std::cout << "value through ptr:  " << *ptr << "   (* = go to that address)\n";

    *ptr = 100;           // change score through the pointer
    std::cout << "score after *ptr = 100: " << score << "\n";

    // A pointer that points to nothing yet should be nullptr.
    int* empty = nullptr;
    std::cout << "empty == nullptr? " << (empty == nullptr) << "\n";
    return 0;
}
// Expected output:
// score value:        95
// value through ptr:  95   (* = go to that address)
// score after *ptr = 100: 100
// empty == nullptr? 1
