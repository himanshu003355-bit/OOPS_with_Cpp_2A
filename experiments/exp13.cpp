#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance; 

public:
    void setBalance(double b) {
        balance = b;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited: " << amount << endl;
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }

    void showBalance() {
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc;
    acc.setBalance(1000);
    acc.deposit(500);
    acc.withdraw(200);
    acc.showBalance();
    return 0;
}