// Chapter 10 - References: another name (alias) for an existing variable
#include <iostream>
#include <string>

// Pass by reference: the function works on the ORIGINAL variable.
void addBonus(int& marks) { marks += 5; }

// const reference: read big data without copying, and without changing it.
void printName(const std::string& name) {
    std::cout << "Student: " << name << "\n";
}

int main() {
    int score = 80;
    int& ref = score;      // ref IS score, just a second name
    ref = 85;
    std::cout << "score after ref = 85: " << score << "\n";

    addBonus(score);       // changes the original
    std::cout << "score after bonus: " << score << "\n";

    printName("Ahmad");
    return 0;
}
// Expected output:
// score after ref = 85: 85
// score after bonus: 90
// Student: Ahmad
