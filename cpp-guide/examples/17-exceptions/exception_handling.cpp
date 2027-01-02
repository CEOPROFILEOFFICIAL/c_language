// Chapter 17 - Exception handling: deal with errors without crashing
// try = risky code, throw = raise an error, catch = handle it.
#include <iostream>
#include <stdexcept>   // std::runtime_error, std::invalid_argument
#include <string>

double divide(double a, double b) {
    if (b == 0) throw std::invalid_argument("Cannot divide by zero");
    return a / b;
}

int main() {
    try {
        double ok = divide(10, 2);
        std::cout << "10 / 2 = " << ok << "\n";
        double bad = divide(10, 0);   // throws here, before any printing
        std::cout << "10 / 0 = " << bad << "\n";
        std::cout << "This line never runs\n";
    } catch (const std::invalid_argument& e) {
        std::cout << "Caught error: " << e.what() << "\n";
    }

    // Catching by the base class catches every standard exception.
    try {
        throw std::runtime_error("Something went wrong");
    } catch (const std::exception& e) {
        std::cout << "Caught general error: " << e.what() << "\n";
    }
    std::cout << "Program finished safely.\n";
    return 0;
}
// Expected output:
// 10 / 2 = 5
// Caught error: Cannot divide by zero
// Caught general error: Something went wrong
// Program finished safely.
