#include <iostream>
using namespace std;

class BankAccount {
    int accNo;
    double balance;

public:
    BankAccount(int n, double b) {
        accNo = n;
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
        } else
            cout << "Insufficient balance\n";
    }

    void display() {
        cout << "Account No: " << accNo << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount b(101, 5000);

    b.display();
    b.deposit(2000);
    b.withdraw(1500);

    cout << "\nAfter transactions:\n";
    b.display();

    return 0;
}