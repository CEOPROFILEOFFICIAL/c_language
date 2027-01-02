// Exercise 05 solution: a small BankAccount class with encapsulation
#include <iostream>
#include <string>

class BankAccount {
private:
    std::string owner;
    double balance;
public:
    BankAccount(const std::string& name, double opening)
        : owner(name), balance(opening) {}
    void deposit(double amount) { if (amount > 0) balance += amount; }
    bool withdraw(double amount) {
        if (amount <= 0 || amount > balance) return false;
        balance -= amount;
        return true;
    }
    void statement() const {
        std::cout << owner << " | balance: Rs " << balance << "\n";
    }
};

int main() {
    BankAccount acc("Ahmad", 5000);
    acc.deposit(2500);
    acc.withdraw(1000);
    std::cout << "Withdraw 99999 allowed? " << acc.withdraw(99999) << "\n";
    acc.statement();
    return 0;
}
// Expected output:
// Withdraw 99999 allowed? 0
// Ahmad | balance: Rs 6500
