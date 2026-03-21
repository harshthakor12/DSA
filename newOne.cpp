#include <iostream>
using namespace std;

// Base Class
class BankAccount {
protected:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int accNo, string name, double bal) {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    // Encapsulation: Getter
    double getBalance() {
        return balance;
    }

    // Deposit
    void deposit(double amount) {
        balance += amount;
        cout << "Amount deposited successfully.\n";
    }

    // Withdraw
    virtual void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful.\n";
        } else {
            cout << "Insufficient balance.\n";
        }
    }

    // Polymorphism
    virtual void calculateInterest() {
        cout << "No interest calculation for base account.\n";
    }

    void displayAccountInfo() {
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nName: " << accountHolderName;
        cout << "\nBalance: " << balance << endl;
    }
};

// Savings Account
class SavingsAccount : public BankAccount {
private:
    double interestRate;

public:
    SavingsAccount(int accNo, string name, double bal, double rate)
        : BankAccount(accNo, name, bal) {
        interestRate = rate;
    }

    void calculateInterest() override {
        double interest = balance * interestRate / 100;
        cout << "Savings Interest: " << interest << endl;
    }
};

// Checking Account
class CheckingAccount : public BankAccount {
private:
    double overdraftLimit;

public:
    CheckingAccount(int accNo, string name, double bal, double limit)
        : BankAccount(accNo, name, bal) {
        overdraftLimit = limit;
    }

    void withdraw(double amount) override {
        if (amount <= balance + overdraftLimit) {
            balance -= amount;
            cout << "Withdrawal successful (Overdraft allowed).\n";
        } else {
            cout << "Exceeded overdraft limit.\n";
        }
    }
};

// Fixed Deposit Account
class FixedDepositAccount : public BankAccount {
private:
    int term; // in months

public:
    FixedDepositAccount(int accNo, string name, double bal, int t)
        : BankAccount(accNo, name, bal) {
        term = t;
    }

    void calculateInterest() override {
        double rate = 6.5; // fixed rate
        double interest = balance * rate * term / (12 * 100);
        cout << "Fixed Deposit Interest: " << interest << endl;
    }
};

// Menu-driven system
int main() {
    int choice;

    SavingsAccount s(101, "Arpit", 10000, 5);
    CheckingAccount c(102, "Rahul", 8000, 2000);
    FixedDepositAccount f(103, "Neha", 20000, 12);

    BankAccount* acc;

    do {
        cout << "\n===== Bank Menu =====\n";
        cout << "1. Savings Account\n";
        cout << "2. Checking Account\n";
        cout << "3. Fixed Deposit Account\n";
        cout << "0. Exit\n";
        cout << "Select account: ";
        cin >> choice;

        switch (choice) {
        case 1:
            acc = &s;
            break;
        case 2:
            acc = &c;
            break;
        case 3:
            acc = &f;
            break;
        case 0:
            return 0;
        default:
            cout << "Invalid choice!\n";
            continue;
        }

        int op;
        cout << "\n1. Deposit\n2. Withdraw\n3. Check Balance\n4. Calculate Interest\n5. Display Info\nChoose option: ";
        cin >> op;

        double amount;

        switch (op) {
        case 1:
            cout << "Enter amount: ";
            cin >> amount;
            acc->deposit(amount);
            break;
        case 2:
            cout << "Enter amount: ";
            cin >> amount;
            acc->withdraw(amount);
            break;
        case 3:
            cout << "Balance: " << acc->getBalance() << endl;
            break;
        case 4:
            acc->calculateInterest();
            break;
        case 5:
            acc->displayAccountInfo();
            break;
        default:
            cout << "Invalid option!\n";
        }

    } while (true);

    return 0;
}