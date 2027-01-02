// Exercise 01 solution: grade calculator
// Print the grade for given marks using if / else if.
#include <iostream>
#include <string>

std::string gradeFor(int marks) {
    if (marks >= 90) return "A+";
    if (marks >= 80) return "A";
    if (marks >= 70) return "B";
    if (marks >= 60) return "C";
    if (marks >= 50) return "D";
    return "F";
}

int main() {
    for (int marks : {95, 82, 71, 63, 54, 40}) {
        std::cout << marks << " -> " << gradeFor(marks) << "\n";
    }
    return 0;
}
// Expected output:
// 95 -> A+
// 82 -> A
// 71 -> B
// 63 -> C
// 54 -> D
// 40 -> F
