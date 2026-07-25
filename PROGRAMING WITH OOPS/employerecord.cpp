#include <iostream>
#include <string>
using namespace std;

class Employe
{

private:
    int id, age, exp;
    char name[20], role[20], city[20], companyname[20];
    float salary;

public:
    void setemployeedata()
    {
        cout << "enter employe id number: ";
        cin >> id;

        cin.ignore();

        cout << "enter name: ";
        cin.getline(name, 20);

        cout << "enter age: ";
        cin >> age;

        cin.ignore();

        cout << "enter role: ";
        cin.getline(role, 20);

        cout << "enter salary: ";
        cin >> salary;

        cin.ignore();
        cout << "enter city: ";
        cin.getline(city, 20);

        cout << "enter experience: ";
        cin >> exp;

        cin.ignore();

        cout << "enter company name: ";
        cin.getline(companyname, 20);

        cout << endl;
    }
    void getemployeedata()
    {
        cout << "ID: " << id << endl;
        cout << "NAME: " << name << endl;
        cout << "AGE: " << age << endl;
        cout << "ROLE: " << role << endl;
        cout << "SALARY: " << salary << endl;
        cout << "CITY: " << city << endl;
        cout << "EXPERIENCE: " << exp << endl;
        cout << "COMPANY NAME: " << companyname << endl;

        cout << endl;
    }
};
