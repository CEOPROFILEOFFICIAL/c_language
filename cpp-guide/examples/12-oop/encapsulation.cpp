// Chapter 12 - Encapsulation: hide data, control access with methods
// Private data cannot be set to nonsense from outside.
#include <iostream>
#include <string>

class BankAccount {
private:
    std::string owner;
    double balance;                    // hidden from outside
public:
    BankAccount(const std::string& name, double opening)
        : owner(name), balance(opening) {}

    void deposit(double amount) {
        if (amount > 0) balance += amount;   // validation lives here
    }
    bool withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            return true;
        }
        return false;                        // not enough money
    }
    double getBalance() const { return balance; }   // getter (read-only)
    std::string getOwner() const { return owner; }
};

int main() {
    BankAccount acc("Ahmad", 1000);
    acc.deposit(500);
    std::cout << acc.getOwner() << " balance after deposit: " << acc.getBalance() << "\n";
    std::cout << "Withdraw 2000 allowed? " << acc.withdraw(2000) << "\n";
    std::cout << "Withdraw 300 allowed?  " << acc.withdraw(300) << "\n";
    std::cout << "Final balance: " << acc.getBalance() << "\n";
    return 0;
}
// Expected output:
// Ahmad balance after deposit: 1500
// Withdraw 2000 allowed? 0
// Withdraw 300 allowed?  1
// Final balance: 1200
