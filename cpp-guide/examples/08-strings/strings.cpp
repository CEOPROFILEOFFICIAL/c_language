// Chapter 08 - Strings with std::string (much easier than char arrays)
#include <iostream>
#include <string>
#include <algorithm>   // for std::reverse

int main() {
    std::string first = "Chaudhary";
    std::string last = "Ahmad";
    std::string full = first + " " + last;      // + joins strings
    std::cout << "Full name: " << full << "\n";
    std::cout << "Length: " << full.size() << " characters\n";
    std::cout << "First letter: " << full[0] << "\n";

    std::string word = "programming";
    std::cout << "Substring(0, 4): " << word.substr(0, 4) << "\n";  // "prog"
    std::cout << "Position of 'gram': " << word.find("gram") << "\n";

    std::string reversed = word;
    std::reverse(reversed.begin(), reversed.end());
    std::cout << "Reversed: " << reversed << "\n";

    // Counting vowels - a classic exam question.
    int vowels = 0;
    for (char c : word) {
        if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u') ++vowels;
    }
    std::cout << "Vowels in \"" << word << "\": " << vowels << "\n";
    return 0;
}
// Expected output:
// Full name: Chaudhary Ahmad
// Length: 15 characters
// First letter: C
// Substring(0, 4): prog
// Position of 'gram': 3
// Reversed: gnimmargorp
// Vowels in "programming": 3
