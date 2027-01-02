// Chapter 12 - Constructors (run at birth) and destructors (run at death)
#include <iostream>
#include <string>

class Book {
private:
    std::string title;
public:
    Book() : title("Untitled") {                 // default constructor
        std::cout << "Book created (default): " << title << "\n";
    }
    Book(const std::string& t) : title(t) {      // parameterised constructor
        std::cout << "Book created: " << title << "\n";
    }
    ~Book() {                                    // destructor (~ before name)
        std::cout << "Book destroyed: " << title << "\n";
    }
};

int main() {
    Book b1;                 // default constructor
    Book b2("C++ Guide");    // parameterised constructor
    std::cout << "Inside main...\n";
    return 0;                // destructors run here, in reverse order
}
// Expected output:
// Book created (default): Untitled
// Book created: C++ Guide
// Inside main...
// Book destroyed: C++ Guide
// Book destroyed: Untitled
