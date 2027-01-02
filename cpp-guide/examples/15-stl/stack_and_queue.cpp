// Chapter 15 - STL stack (LIFO) and queue (FIFO)
// Stack = pile of plates: last in, first out.
// Queue = line at a counter: first in, first out.
#include <iostream>
#include <stack>
#include <queue>
#include <string>

int main() {
    std::stack<std::string> plates;
    plates.push("plate 1");
    plates.push("plate 2");
    plates.push("plate 3");
    std::cout << "Stack top: " << plates.top() << "\n";
    plates.pop();
    std::cout << "After pop, top: " << plates.top() << "\n";

    std::queue<std::string> line;
    line.push("Ali");
    line.push("Sara");
    line.push("Ahmad");
    std::cout << "Queue front: " << line.front() << "\n";
    line.pop();                       // Ali is served first
    std::cout << "After pop, front: " << line.front() << "\n";
    std::cout << "People still waiting: " << line.size() << "\n";
    return 0;
}
// Expected output:
// Stack top: plate 3
// After pop, top: plate 2
// Queue front: Ali
// After pop, front: Sara
// People still waiting: 2
