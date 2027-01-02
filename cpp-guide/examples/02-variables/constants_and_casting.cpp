// Chapter 02 - Constants and type casting (changing one type to another)
#include <iostream>

int main() {
    const double PI = 3.14159;   // const = value can never change
    double radius = 2.0;
    std::cout << "Area of circle: " << PI * radius * radius << "\n";

    // Integer division drops the decimal part: 7 / 2 is 3, not 3.5.
    int a = 7, b = 2;
    std::cout << "7 / 2 as integers = " << a / b << "\n";

    // Cast one value to double first, and the answer keeps decimals.
    std::cout << "7 / 2 as double   = " << static_cast<double>(a) / b << "\n";

    // Casting a double to int simply cuts off the decimal part.
    double price = 99.99;
    std::cout << "Price as int: " << static_cast<int>(price) << "\n";

    // auto lets the compiler work out the type for you.
    auto total = 40 + 2;         // int
    std::cout << "auto total = " << total << "\n";
    return 0;
}
// Expected output:
// Area of circle: 12.5664
// 7 / 2 as integers = 3
// 7 / 2 as double   = 3.5
// Price as int: 99
// auto total = 42
