#include "pr4.cpp"

int main()
{
    SavingsAccount s(101, "Rahul", 10000, 5);

    CheckingAccount c(102, "Aman", 5000, 2000);

    FixedDepositAccount f(103, "Riya", 20000, 12);

    BankAccount *account;

    int choice, type;
    double amount;

    for (;;)
    {
        cout << "\n===== BANKING SYSTEM =====";
        cout << "\n1. Display Account";
        cout << "\n2. Deposit";
        cout << "\n3. Withdraw";
        cout << "\n4. Calculate Interest";
        cout << "\n5. Check Overdraft";
        cout << "\n6. Exit";

        cout << "\nEnter Choice : ";
        cin >> choice;

        if (choice == 6)
            break;

        cout << "\n1. Savings";
        cout << "\n2. Checking";
        cout << "\n3. Fixed Deposit";

        cout << "\nEnter Account Type : ";
        cin >> type;

        // Select account
        if (type == 1)
            account = &s;

        else if (type == 2)
            account = &c;

        else
            account = &f;

        if (choice == 1)
        {
            account->displayAccountInfo();
        }

        else if (choice == 2)
        {
            cout << "Enter Amount : ";
            cin >> amount;

            account->deposit(amount);
        }

        else if (choice == 3)
        {
            cout << "Enter Amount : ";
            cin >> amount;

            account->withdraw(amount);
        }

        else if (choice == 4)
        {
            account->calculateInterest();
        }

        else if (choice == 5)
        {
            if (type == 2)
                c.checkOverdraft();
            else
                cout << "Only Checking Account has Overdraft\n";
        }

        else
        {
            cout << "Invalid Choice\n";
        }
    }

    return 0;
}