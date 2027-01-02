// Exercise 02 solution: sum 1..n with a loop, factorial with recursion
#include <iostream>

int sumUpTo(int n) {
    int total = 0;
    for (int i = 1; i <= n; ++i) total += i;
    return total;
}

long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    std::cout << "Sum 1..10 = " << sumUpTo(10) << "\n";
    std::cout << "Sum 1..100 = " << sumUpTo(100) << "\n";
    std::cout << "6! = " << factorial(6) << "\n";
    return 0;
}
// Expected output:
// Sum 1..10 = 55
// Sum 1..100 = 5050
// 6! = 720
