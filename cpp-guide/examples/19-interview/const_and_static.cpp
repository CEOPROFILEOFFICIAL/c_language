// Chapter 19 - Interview topics: const and static
#include <iostream>

int counter() {
    static int count = 0;   // static local: keeps its value between calls
    return ++count;
}

class Settings {
public:
    static int appVersion;  // static member: ONE copy shared by all objects
    const int id;           // const member: set once, in the constructor
    explicit Settings(int i) : id(i) {}
    void show() const {     // const method: promises not to change the object
        std::cout << "id = " << id << ", version = " << appVersion << "\n";
    }
};
int Settings::appVersion = 1;   // static members are defined outside the class

int main() {
    std::cout << "counter(): " << counter() << "\n";
    std::cout << "counter(): " << counter() << "\n";
    std::cout << "counter(): " << counter() << "\n";

    Settings a(1), b(2);
    a.show();
    b.show();
    Settings::appVersion = 2;   // changes it for everyone
    a.show();
    return 0;
}
// Expected output:
// counter(): 1
// counter(): 2
// counter(): 3
// id = 1, version = 1
// id = 2, version = 1
// id = 1, version = 2
