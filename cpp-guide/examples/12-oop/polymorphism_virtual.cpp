// Chapter 12 - Polymorphism: one call, different behaviour per object
// "virtual" makes the CHILD version run, even through a base pointer.
#include <iostream>
#include <memory>
#include <vector>

class Shape {
public:
    virtual double area() const = 0;   // pure virtual: children MUST define it
    virtual ~Shape() = default;        // virtual destructor (important!)
};

class Circle : public Shape {
    double radius;
public:
    explicit Circle(double r) : radius(r) {}
    double area() const override { return 3.14159 * radius * radius; }
};

class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() const override { return length * width; }
};

int main() {
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Circle>(2.0));
    shapes.push_back(std::make_unique<Rectangle>(4.0, 5.0));

    for (const auto& shape : shapes) {
        std::cout << "Area = " << shape->area() << "\n";  // correct version runs
    }
    return 0;
}
// Expected output:
// Area = 12.5664
// Area = 20
