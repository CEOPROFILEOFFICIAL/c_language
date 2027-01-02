// Exercise 03 solution: check if a word is a palindrome
// A palindrome reads the same forwards and backwards (madam, level).
#include <iostream>
#include <string>

bool isPalindrome(const std::string& word) {
    std::size_t left = 0, right = word.size() - 1;
    while (left < right) {
        if (word[left] != word[right]) return false;
        ++left; --right;
    }
    return true;
}

int main() {
    for (const char* w : {"madam", "level", "hello", "racecar"}) {
        std::cout << w << " -> " << (isPalindrome(w) ? "palindrome" : "not palindrome") << "\n";
    }
    return 0;
}
// Expected output:
// madam -> palindrome
// level -> palindrome
// hello -> not palindrome
// racecar -> palindrome
