// Chapter 14 - Templates: write code once, use it for many types
#include <iostream>
#include <string>
#include <vector>

// Function template: T is a placeholder for "some type".
template <typename T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

// Class template: a simple box that can hold any type.
template <typename T>
class Box {
    T value;
public:
    explicit Box(T v) : value(v) {}
    T get() const { return value; }
};

int main() {
    std::cout << "max(4, 9) = " << maximum(4, 9) << "\n";                 // int
    std::cout << "max(2.5, 1.5) = " << maximum(2.5, 1.5) << "\n";         // double
    std::cout << "max(apple, banana) = " << maximum(std::string("apple"),
                                                    std::string("banana")) << "\n";
    Box<int> intBox(42);
    Box<std::string> textBox("C++");
    std::cout << "Box<int> holds: " << intBox.get() << "\n";
    std::cout << "Box<string> holds: " << textBox.get() << "\n";
    return 0;
}
// Expected output:
// max(4, 9) = 9
// max(2.5, 1.5) = 2.5
// max(apple, banana) = banana
// Box<int> holds: 42
// Box<string> holds: C++
