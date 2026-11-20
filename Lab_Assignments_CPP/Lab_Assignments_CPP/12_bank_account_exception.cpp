// Q12. Exception carrying data
#include <iostream>
using namespace std;

class InsufficientFunds {
    double balance, amount;
public:
    InsufficientFunds(double b, double a) : balance(b), amount(a) {}
    double getBalance() const { return balance; }
    double getAmount() const { return amount; }
};

class BankAccount {
    double balance;
public:
    BankAccount(double initial) : balance(initial) {}

    void withdraw(double amount) {
        if (amount > balance) throw InsufficientFunds(balance, amount);
        balance -= amount;
    }
    double getBalance() const { return balance; }
};

int main() {
    double initial, amount;
    cout << "Initial balance: ";
    cin >> initial;
    BankAccount account(initial);

    cout << "Amount to withdraw: ";
    cin >> amount;

    try {
        account.withdraw(amount);
        cout << "Withdrawal successful. Balance: " << account.getBalance() << endl;
    } catch (const InsufficientFunds& e) {
        cout << "Insufficient funds!\n";
        cout << "Balance: " << e.getBalance() << endl;
        cout << "Amount asked: " << e.getAmount() << endl;
        cout << "You need " << e.getAmount() - e.getBalance() << " more" << endl;
    }
    return 0;
}
