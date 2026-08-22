#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    double balance;
    string ownerName;

public:
    BankAccount(int accno, double bal, string name)
    {
        accountNumber = accno;
        balance = bal;
        ownerName = name;
    }

    void credit(double amount)
    {
        balance += amount;
        cout << "AMOUNT CREDITED." << endl;
    }

    void debit(double amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            cout << "AMOUNT DEBITED." << endl;
        }
        else
        {
            cout << "INSUFFICIENT BALANCE." << endl;
        }
    }

    void displayBalance()
    {
        cout << "ACCOUNT NUMBER: " << accountNumber << endl;
        cout << "OWNER NAME: " << ownerName << endl;
        cout << "CURRENT BALANCE: " << balance << endl;
    }
};

