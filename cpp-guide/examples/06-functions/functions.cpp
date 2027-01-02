// Chapter 06 - Functions: reusable blocks of code
#include <iostream>
#include <string>

// A function that returns a value. int = return type.
int add(int a, int b) {          // a and b are parameters
    return a + b;
}

// void = returns nothing, it just does a job.
void greet(const std::string& name) {
    std::cout << "Hello, " << name << "!\n";
}

// Declaration (prototype) first, definition later - also allowed.
double average(double x, double y);

int main() {
    greet("Ahmad");
    std::cout << "add(4, 5) = " << add(4, 5) << "\n";       // 4 and 5 are arguments
    std::cout << "average(80, 90) = " << average(80, 90) << "\n";
    return 0;
}

double average(double x, double y) {
    return (x + y) / 2.0;
}
// Expected output:
// Hello, Ahmad!
// add(4, 5) = 9
// average(80, 90) = 85
