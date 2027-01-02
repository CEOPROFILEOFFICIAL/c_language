// Chapter 18 - Dynamic memory: new and delete (heap memory)
// Normal variables live on the stack. new asks for heap memory
// that stays until YOU release it with delete.
#include <iostream>

int main() {
    int* p = new int(42);          // allocate one int on the heap
    std::cout << "Heap value: " << *p << "\n";
    *p = 100;
    std::cout << "Changed heap value: " << *p << "\n";
    delete p;                      // release it (forgetting = memory leak)
    p = nullptr;                   // good habit after delete

    // Dynamic array: size decided while the program runs.
    int size = 4;
    int* arr = new int[size];
    for (int i = 0; i < size; ++i) arr[i] = (i + 1) * 10;
    std::cout << "Dynamic array: ";
    for (int i = 0; i < size; ++i) std::cout << arr[i] << " ";
    std::cout << "\n";
    delete[] arr;                  // arrays need delete[] with brackets
    return 0;
}
// Expected output:
// Heap value: 42
// Changed heap value: 100
// Dynamic array: 10 20 30 40
