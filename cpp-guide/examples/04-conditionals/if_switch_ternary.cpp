// Chapter 04 - Conditionals: if / else if / else, switch, ternary ? :
#include <iostream>
#include <string>

std::string gradeFor(int marks) {
    if (marks >= 90)      return "A";
    else if (marks >= 80) return "B";
    else if (marks >= 70) return "C";
    else if (marks >= 60) return "D";
    else                  return "F";
}

int main() {
    int marks = 85;
    std::cout << "Marks " << marks << " -> grade " << gradeFor(marks) << "\n";
    std::cout << "Marks 45 -> grade " << gradeFor(45) << "\n";

    // switch is neat when comparing one value against fixed choices.
    int day = 3;
    std::cout << "Day " << day << " is ";
    switch (day) {
        case 1: std::cout << "Monday\n";    break;  // break stops fall-through
        case 2: std::cout << "Tuesday\n";   break;
        case 3: std::cout << "Wednesday\n"; break;
        default: std::cout << "another day\n";      // runs if nothing matches
    }

    // Ternary operator: condition ? valueIfTrue : valueIfFalse
    int age = 20;
    std::string status = (age >= 18) ? "adult" : "minor";
    std::cout << "Age " << age << " -> " << status << "\n";
    return 0;
}
// Expected output:
// Marks 85 -> grade B
// Marks 45 -> grade F
// Day 3 is Wednesday
// Age 20 -> adult
