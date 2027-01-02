// Chapter 09 - Pointers and arrays are close relatives
#include <iostream>

int main() {
    int numbers[4] = {10, 20, 30, 40};
    int* p = numbers;      // array name acts like address of first element

    std::cout << "*p       = " << *p << "\n";        // first element
    std::cout << "*(p + 1) = " << *(p + 1) << "\n";  // next element
    std::cout << "p[2]     = " << p[2] << "\n";      // same as numbers[2]

    // Walk through the array by moving the pointer.
    std::cout << "All values via pointer: ";
    for (int i = 0; i < 4; ++i) {
        std::cout << *p << " ";
        ++p;               // moves to the next int (not just +1 byte)
    }
    std::cout << "\n";
    return 0;
}
// Expected output:
// *p       = 10
// *(p + 1) = 20
// p[2]     = 30
// All values via pointer: 10 20 30 40
