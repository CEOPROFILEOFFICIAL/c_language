// Chapter 12 - Inheritance: a child class reuses and extends a parent
#include <iostream>
#include <string>

class Person {                          // base (parent) class
protected:                              // protected = children can use it
    std::string name;
public:
    explicit Person(const std::string& n) : name(n) {}
    void introduce() const { std::cout << "I am " << name << ".\n"; }
};

class Student : public Person {         // Student IS-A Person
private:
    double cgpa;
public:
    Student(const std::string& n, double c) : Person(n), cgpa(c) {}
    void showResult() const {
        std::cout << name << " has CGPA " << cgpa << ".\n";
    }
};

class Teacher : public Person {
private:
    std::string subject;
public:
    Teacher(const std::string& n, const std::string& s) : Person(n), subject(s) {}
    void teach() const {
        std::cout << name << " teaches " << subject << ".\n";
    }
};

int main() {
    Student s("Ahmad", 3.89);
    Teacher t("Dr. Khan", "Data Structures");
    s.introduce();        // inherited from Person
    s.showResult();       // Student's own method
    t.introduce();
    t.teach();
    return 0;
}
// Expected output:
// I am Ahmad.
// Ahmad has CGPA 3.89.
// I am Dr. Khan.
// Dr. Khan teaches Data Structures.
