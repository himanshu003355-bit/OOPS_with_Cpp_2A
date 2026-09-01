#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

class BankAccount {
private:
    string accountNumber;
    string accountHolder;
    double balance;

public:
    BankAccount(string accNum, string holderName, double initialBalance) {
        accountNumber = accNum;
        accountHolder = holderName;
        balance = (initialBalance >= 0.0) ? initialBalance : 0.0;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << fixed << setprecision(2) << amount << "\n";
        } else {
            cout << "Invalid deposit amount. Amount must be positive.\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount. Amount must be positive.\n";
        } else if (amount > balance) {
            cout << "Transaction failed: Insufficient funds.\n";
        } else {
            balance -= amount;
            cout << "Withdrawn: $" << fixed << setprecision(2) << amount << "\n";
        }
    }

    double getBalance() const {
        return balance;
    }

    void displayAccountDetails() const {
        cout << "\n-----------------------------\n";
        cout << "Account Number : " << accountNumber << "\n";
        cout << "Account Holder : " << accountHolder << "\n";
        cout << "Current Balance: $" << fixed << setprecision(2) << balance << "\n";
        cout << "-----------------------------\n";
    }
};

int main() {
    BankAccount myAccount("ACC-987654", "Alex Morgan", 1000.00);

    myAccount.displayAccountDetails();
    myAccount.deposit(250.50);
    myAccount.withdraw(100.00);
    myAccount.displayAccountDetails();

    return 0;
}