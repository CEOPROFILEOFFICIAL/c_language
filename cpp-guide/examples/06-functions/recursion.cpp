// Chapter 06 - Recursion: a function that calls itself
// Every recursion needs: 1) a base case (stop), 2) a smaller problem.
#include <iostream>

long long factorial(int n) {
    if (n <= 1) return 1;                    // base case: stop here
    return n * factorial(n - 1);             // smaller problem
}

int fibonacci(int n) {
    if (n <= 1) return n;                    // fib(0)=0, fib(1)=1
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    std::cout << "5! = " << factorial(5) << "\n";
    std::cout << "Fibonacci first 8 numbers: ";
    for (int i = 0; i < 8; ++i) std::cout << fibonacci(i) << " ";
    std::cout << "\n";
    return 0;
}
// Expected output:
// 5! = 120
// Fibonacci first 8 numbers: 0 1 1 2 3 5 8 13
