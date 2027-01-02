// Chapter 16 - File handling: save data to a file and read it back
#include <iostream>
#include <fstream>     // ofstream (write), ifstream (read)
#include <string>
#include <cstdio>      // std::remove

int main() {
    const std::string filename = "cpp_guide_demo.txt";

    // 1) Write to the file (creates it, or overwrites it).
    std::ofstream out(filename);
    if (!out) { std::cout << "Could not open file for writing\n"; return 1; }
    out << "Name: Ahmad\n";
    out << "Subject: C++\n";
    out << "Marks: 92\n";
    out.close();                       // always close when done
    std::cout << "File written.\n";

    // 2) Read it back line by line.
    std::ifstream in(filename);
    if (!in) { std::cout << "Could not open file for reading\n"; return 1; }
    std::string line;
    std::cout << "File contents:\n";
    while (std::getline(in, line)) {
        std::cout << "  " << line << "\n";
    }
    in.close();

    std::remove(filename.c_str());     // clean up the demo file
    std::cout << "Demo file removed.\n";
    return 0;
}
// Expected output:
// File written.
// File contents:
//   Name: Ahmad
//   Subject: C++
//   Marks: 92
// Demo file removed.
