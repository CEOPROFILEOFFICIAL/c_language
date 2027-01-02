// Chapter 18 - Smart pointers: automatic memory cleanup (modern C++)
// They delete the object for you when it is no longer needed.
#include <iostream>
#include <memory>      // unique_ptr, shared_ptr, make_unique, make_shared
#include <string>

class Student {
public:
    std::string name;
    explicit Student(const std::string& n) : name(n) {
        std::cout << "Student created: " << name << "\n";
    }
    ~Student() { std::cout << "Student destroyed: " << name << "\n"; }
};

int main() {
    // unique_ptr: exactly ONE owner. Cannot be copied, only moved.
    auto s1 = std::make_unique<Student>("Ahmad");
    std::cout << "unique_ptr owner: " << s1->name << "\n";

    // shared_ptr: many owners; deleted when the LAST owner goes away.
    auto s2 = std::make_shared<Student>("Sara");
    {
        auto s3 = s2;              // second owner
        std::cout << "shared_ptr owners: " << s2.use_count() << "\n";
    }                              // s3 goes away, count drops
    std::cout << "shared_ptr owners now: " << s2.use_count() << "\n";

    std::cout << "End of main - cleanup happens automatically.\n";
    return 0;
}
// Expected output:
// Student created: Ahmad
// unique_ptr owner: Ahmad
// Student created: Sara
// shared_ptr owners: 2
// shared_ptr owners now: 1
// End of main - cleanup happens automatically.
// Student destroyed: Sara
// Student destroyed: Ahmad
