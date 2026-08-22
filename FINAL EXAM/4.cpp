#include <iostream>
#include <string>
using namespace std;

class Employee
{
public:
    virtual void displayDetails() = 0;
};

class Manager : public Employee
{
private:
    string name;
    int id;
    double salary;

public:
    Manager(string n, int i, double s)
    {
        name = n;
        id = i;
        salary = s;
    }

    void displayDetails() override
    {
        cout << endl
             << "<---MANAGER DETAILS--->" << endl;
        cout << "NAME: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "SALARY: " << salary << endl;
    }
};

class Developer : public Employee
{
private:
    string name;
    int id;
    double salary;

public:
    Developer(string n, int i, double s)
    {
        name = n;
        id = i;
        salary = s;
    }

    void displayDetails() override
    {
        cout << endl
             << "<---DEVELOPER DETAILS--->" << endl;
        cout << "NAME: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "SALARY: " << salary << endl;
    }
};

