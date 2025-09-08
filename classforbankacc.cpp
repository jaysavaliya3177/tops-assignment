/*Create a class BankAccount with data members like balance and member functions
like deposit and withdraw. Implement encapsulation by keeping the data members
private.
o Objective: Understand encapsulation in classes.*/
#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance; 

public:
    
    BankAccount(double initialBalance) {
        if (initialBalance >= 0)
            balance = initialBalance;
        else {
            balance = 0;
            cout << "Initial balance cannot be negative. Set to 0." << endl;
        }
    }

    
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Deposit amount must be positive!" << endl;
        }
    }

    
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }

    
    void displayBalance() {
        cout << "Current balance: " << balance << endl;
    }
};

int main() {
    
    BankAccount account(1000);

    account.displayBalance();

    
    account.deposit(500);
    account.displayBalance();

    
    account.withdraw(300);
    account.displayBalance();

    
    account.withdraw(1500);
    account.deposit(-100);

    return 0;
}