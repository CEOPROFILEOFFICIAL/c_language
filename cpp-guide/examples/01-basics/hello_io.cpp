// Chapter 01 - Basics: printing output and reading input
// In a real program you would type values with std::cin.
// Here we use fixed sample values so the program runs on its own.
#include <iostream>   // gives us std::cout and std::cin
#include <string>

int main() {
    std::cout << "Hello, C++!" << std::endl;   // endl = new line + flush

    // Pretend the user typed this name and age (std::cin >> name >> age).
    std::string name = "Ahmad";
    int age = 20;

    std::cout << "Name: " << name << "\n";     // \n also makes a new line
    std::cout << "Age: " << age << "\n";
    std::cout << "Next year you will be " << age + 1 << ".\n";
    return 0;   // 0 means "program finished successfully"
}
// Expected output:
// Hello, C++!
// Name: Ahmad
// Age: 20
// Next year you will be 21.
