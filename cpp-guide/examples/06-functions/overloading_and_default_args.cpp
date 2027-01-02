// Chapter 06 - Function overloading and default arguments
#include <iostream>
#include <string>

// Overloading: same name, different parameters. The compiler picks
// the version that matches the arguments you pass.
int    area(int side)              { return side * side; }        // square
double area(double length, double width) { return length * width; } // rectangle

// Default argument: if the caller passes nothing, "Guest" is used.
void welcome(const std::string& name = "Guest") {
    std::cout << "Welcome, " << name << "!\n";
}

int main() {
    std::cout << "Square area (side 5): " << area(5) << "\n";
    std::cout << "Rectangle area (4 x 2.5): " << area(4.0, 2.5) << "\n";
    welcome();          // uses the default
    welcome("Ahmad");   // uses the given value
    return 0;
}
// Expected output:
// Square area (side 5): 25
// Rectangle area (4 x 2.5): 10
// Welcome, Guest!
// Welcome, Ahmad!
