
#include <iostream>
#include <vector>
#include <string>
using namespace std;


class Transaction {
public:
    string type;
    double amount;

    Transaction(string t, double a) {
        type = t;
        amount = a;
    }

    void display() {
        cout << type << " : Rs. " << amount << endl;
    }
};


class Account {
private:
    int accountNumber;
    double balance;
    vector<Transaction> transactions;

public:
    Account(int accNo) {
        accountNumber = accNo;
        balance = 0.0;
    }

    void deposit(double amount) {
        balance += amount;
        transactions.push_back(Transaction("Deposit", amount));
    }

    bool withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient balance!" << endl;
            return false;
        }
        balance -= amount;
        transactions.push_back(Transaction("Withdrawal", amount));
        return true;
    }

    bool transfer(Account &toAccount, double amount) {
        if (withdraw(amount)) {
            toAccount.deposit(amount);
            transactions.push_back(Transaction("Transfer", amount));
            return true;
        }
        return false;
    }

    void displayAccountInfo() {
        cout << "\nAccount Number: " << accountNumber << endl;
        cout << "Balance: Rs. " << balance << endl;
    }

    void showTransactions() {
        cout << "\nTransaction History:\n";
        for (auto &t : transactions) {
            t.display();
        }
    }
};


class Customer {
private:
    string name;
    int customerId;
    Account account;

public:
    Customer(string n, int id, int accNo) : account(accNo) {
        name = n;
        customerId = id;
    }

    Account& getAccount() {
        return account;
    }

    void displayCustomerInfo() {
        cout << "\nCustomer Name: " << name;
        cout << "\nCustomer ID: " << customerId << endl;
    }
};


int main() {
   
    Customer c1("monish", 101, 5001);
    Customer c2("yeshwanth", 102, 5002);

    
    c1.getAccount().deposit(5000);
    c1.getAccount().deposit(2000);

    
    c1.getAccount().withdraw(1500);

    
    c1.getAccount().transfer(c2.getAccount(), 1000);

    
    c1.displayCustomerInfo();
    c1.getAccount().displayAccountInfo();
    c1.getAccount().showTransactions();

    c2.displayCustomerInfo();
    c2.getAccount().displayAccountInfo();
    c2.getAccount().showTransactions();

    return 0;
}