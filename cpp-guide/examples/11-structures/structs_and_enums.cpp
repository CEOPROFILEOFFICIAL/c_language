// Chapter 11 - Structures (group related data) and enums (named choices)
#include <iostream>
#include <string>

struct Student {
    std::string name;
    int rollNo;
    double cgpa;
};

// enum class gives names to fixed choices - clearer than magic numbers.
enum class Grade { A, B, C, F };

std::string gradeText(Grade g) {
    switch (g) {
        case Grade::A: return "Excellent";
        case Grade::B: return "Good";
        case Grade::C: return "Average";
        case Grade::F: return "Fail";
    }
    return "Unknown";
}

int main() {
    Student s{"Ahmad", 42, 3.89};   // fill fields in order
    std::cout << "Name: " << s.name << "\n";
    std::cout << "Roll No: " << s.rollNo << "\n";
    std::cout << "CGPA: " << s.cgpa << "\n";

    s.cgpa = 3.95;                  // access a field with the dot .
    std::cout << "Updated CGPA: " << s.cgpa << "\n";
    std::cout << "Grade A means: " << gradeText(Grade::A) << "\n";
    return 0;
}
// Expected output:
// Name: Ahmad
// Roll No: 42
// CGPA: 3.89
// Updated CGPA: 3.95
// Grade A means: Excellent
