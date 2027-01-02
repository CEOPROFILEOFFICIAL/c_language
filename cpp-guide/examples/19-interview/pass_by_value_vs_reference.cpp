// Chapter 19 - Interview topic: pass by value vs reference vs pointer
#include <iostream>

void byValue(int x)     { x = 999; std::cout << "  (inside byValue, copy = " << x << ")\n"; }
void byReference(int& x){ x = 999; }        // works on the ORIGINAL
void byPointer(int* x)  { if (x) *x = 999; }// works on the original, via address

void swapValues(int& a, int& b) {           // classic: swap needs references
    int temp = a; a = b; b = temp;
}

int main() {
    int n = 10;
    byValue(n);
    std::cout << "After byValue:     n = " << n << " (unchanged)\n";
    byReference(n);
    std::cout << "After byReference: n = " << n << " (changed)\n";
    n = 10;
    byPointer(&n);
    std::cout << "After byPointer:   n = " << n << " (changed)\n";

    int x = 3, y = 7;
    swapValues(x, y);
    std::cout << "After swap: x = " << x << ", y = " << y << "\n";
    return 0;
}
// Expected output:
//   (inside byValue, copy = 999)
// After byValue:     n = 10 (unchanged)
// After byReference: n = 999 (changed)
// After byPointer:   n = 999 (changed)
// After swap: x = 7, y = 3
