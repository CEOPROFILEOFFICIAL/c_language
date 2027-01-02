// Chapter 12 - OOP: classes and objects
// A class is a blueprint. An object is a real thing built from it.
#include <iostream>
#include <string>

class Car {
public:                       // public = usable from outside
    std::string brand;
    int year;

    void honk() const {       // member function (method)
        std::cout << brand << " says: Beep!\n";
    }
    void describe() const {
        std::cout << brand << " (" << year << ")\n";
    }
};

int main() {
    Car car1;                 // object 1
    car1.brand = "Toyota";
    car1.year = 2022;

    Car car2{"Honda", 2024};  // object 2, filled in one line

    car1.describe();
    car2.describe();
    car1.honk();
    return 0;
}
// Expected output:
// Toyota (2022)
// Honda (2024)
// Toyota says: Beep!
