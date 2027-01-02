// Chapter 12 - Abstraction: show WHAT it does, hide HOW it does it
// An abstract class defines a contract; details stay inside children.
#include <iostream>
#include <string>

class PaymentMethod {                       // abstract: cannot create directly
public:
    virtual void pay(double amount) const = 0;   // every child must implement
    virtual std::string name() const = 0;
    virtual ~PaymentMethod() = default;
};

class CardPayment : public PaymentMethod {
public:
    void pay(double amount) const override {
        std::cout << "Charging card: Rs " << amount << "\n";  // HOW is hidden
    }
    std::string name() const override { return "Card"; }
};

class CashPayment : public PaymentMethod {
public:
    void pay(double amount) const override {
        std::cout << "Taking cash: Rs " << amount << "\n";
    }
    std::string name() const override { return "Cash"; }
};

void checkout(const PaymentMethod& method, double amount) {
    std::cout << "Paying with " << method.name() << "...\n";
    method.pay(amount);      // caller does not care how it works inside
}

int main() {
    CardPayment card;
    CashPayment cash;
    checkout(card, 1500);
    checkout(cash, 800);
    return 0;
}
// Expected output:
// Paying with Card...
// Charging card: Rs 1500
// Paying with Cash...
// Taking cash: Rs 800
