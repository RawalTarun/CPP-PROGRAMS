#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
protected:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int no, string name, double bal)
    {
        accountNumber = no;
        accountHolderName = name;
        balance = bal;
    }

    void deposit(double amount)
    {
        balance = balance + amount;
        cout << "Amount Deposited Successfully\n";
    }

    virtual void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance = balance - amount;
            cout << "Amount Withdrawn Successfully\n";
        }
        else
        {
            cout << "Insufficient Balance\n";
        }
    }

    double getBalance()
    {
        return balance;
    }

    virtual void displayAccountInfo()
    {
        cout << "\nAccount Number : " << accountNumber;
        cout << "\nAccount Holder : " << accountHolderName;
        cout << "\nBalance        : " << balance << endl;
    }

    virtual void calculateInterest()
    {
        cout << "Interest not available\n";
    }
};

class SavingsAccount : public BankAccount
{
private:
    double interestRate;

public:
    SavingsAccount(int no, string name, double bal, double rate)
        : BankAccount(no, name, bal)
    {
        interestRate = rate;
    }

    void calculateInterest()
    {
        double interest;

        interest = balance * interestRate / 100;

        cout << "Interest = " << interest << endl;
    }

    void displayAccountInfo()
    {
        BankAccount::displayAccountInfo();

        cout << "Interest Rate : "
             << interestRate << "%" << endl;
    }
};

class CheckingAccount : public BankAccount
{
private:
    double overdraftLimit;

public:
    CheckingAccount(int no, string name, double bal, double limit)
        : BankAccount(no, name, bal)
    {
        overdraftLimit = limit;
    }

    void withdraw(double amount)
    {
        if (amount <= balance + overdraftLimit)
        {
            balance = balance - amount;

            cout << "Amount Withdrawn Successfully\n";

            if (balance < 0)
                cout << "Overdraft Used\n";
        }
        else
        {
            cout << "Overdraft Limit Exceeded\n";
        }
    }

    void checkOverdraft()
    {
        cout << "Overdraft Limit = "
             << overdraftLimit << endl;
    }

    void displayAccountInfo()
    {
        BankAccount::displayAccountInfo();

        cout << "Overdraft Limit : "
             << overdraftLimit << endl;
    }
};
class FixedDepositAccount : public BankAccount
{
private:
    int term;

public:
    FixedDepositAccount(int no, string name, double bal, int t)
        : BankAccount(no, name, bal)
    {
        term = t;
    }

    void calculateInterest()
    {
        double interest;

        interest = balance * 7 * term / 1200;

        cout << "Interest = " << interest << endl;
    }

    void displayAccountInfo()
    {
        BankAccount::displayAccountInfo();

        cout << "Term = " << term
             << " Months" << endl;
    }
};
