// Chapter 02 - Variables and data types
// A variable is a named box in memory. The type says what fits in the box.
#include <iostream>
#include <string>

int main() {
    int marks = 92;              // whole numbers
    double percentage = 92.5;    // decimal numbers (more precise)
    float temperature = 36.6f;   // decimal numbers (less precise, note the f)
    char grade = 'A';            // ONE character, in single quotes
    bool passed = true;          // true or false
    std::string subject = "Programming";  // text, in double quotes

    std::cout << "Subject: " << subject << "\n";
    std::cout << "Marks: " << marks << "\n";
    std::cout << "Percentage: " << percentage << "\n";
    std::cout << "Temperature: " << temperature << "\n";
    std::cout << "Grade: " << grade << "\n";
    std::cout << "Passed (1 = true): " << passed << "\n";

    // sizeof tells how many bytes a type uses on this computer.
    std::cout << "sizeof(int) = " << sizeof(int) << " bytes\n";
    std::cout << "sizeof(double) = " << sizeof(double) << " bytes\n";
    std::cout << "sizeof(char) = " << sizeof(char) << " byte\n";
    return 0;
}
// Expected output:
// Subject: Programming
// Marks: 92
// Percentage: 92.5
// Temperature: 36.6
// Grade: A
// Passed (1 = true): 1
// sizeof(int) = 4 bytes
// sizeof(double) = 8 bytes
// sizeof(char) = 1 byte
