#include "2.cpp"

int main()
{
    int accNo;
    double balance, creditAmount, debitAmount;
    string name;

    cout << "ENTER ACCOUNT NUMBER: ";
    cin >> accNo;

    cout << "ENTER OWNER NAME: ";
    cin >> name;

    cout << "ENTER BALANCE: ";
    cin >> balance;

    BankAccount account(accno, balance, name);

    cout << "ENTER AMOUNT TO CREDIT: ";
    cin >> creditAmount;
    account.credit(creditAmount);

    cout << "ENTER AMOUNT TO DEBIT: ";
    cin >> debitAmount;
    account.debit(debitAmount);

    cout << endl
         << "ACCOUNT DETAILS" << endl;
    account.displayBalance();
}