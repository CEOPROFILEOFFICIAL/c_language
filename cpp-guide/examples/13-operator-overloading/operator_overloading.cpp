// Chapter 13 - Operator overloading: teach + and << to work with your class
#include <iostream>

class Complex {
private:
    double real, imag;
public:
    Complex(double r = 0, double i = 0) : real(r), imag(i) {}

    // Overload + : define what a + b means for Complex numbers.
    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imag + other.imag);
    }
    bool operator==(const Complex& other) const {
        return real == other.real && imag == other.imag;
    }
    // friend lets << read the private parts, so cout << c works.
    friend std::ostream& operator<<(std::ostream& out, const Complex& c) {
        out << c.real << " + " << c.imag << "i";
        return out;
    }
};

int main() {
    Complex a(2, 3), b(1, 4);
    Complex sum = a + b;                    // uses our operator+
    std::cout << "a = " << a << "\n";       // uses our operator<<
    std::cout << "b = " << b << "\n";
    std::cout << "a + b = " << sum << "\n";
    std::cout << "a == b? " << (a == b) << "\n";
    return 0;
}
// Expected output:
// a = 2 + 3i
// b = 1 + 4i
// a + b = 3 + 7i
// a == b? 0
