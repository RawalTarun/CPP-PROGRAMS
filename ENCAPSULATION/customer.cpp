#include <iostream>
using namespace std;

class Customer
{
private:
    int id, age, validity;
    string name, city, brandname, contact;

public:
    void setcustdata()
    {
        cout << "ENTER ID:";
        cin >> this->id;

        cin.ignore();

        cout << "ENTER NAME:";

        getline(cin, this->name);

        cout << "ENTER AGE:";
        cin >> this->age;

        cout << "ENTER VALIDITY:";
        cin >> validity;

        cin.ignore();

        cout << "ENTER CITY:";
        getline(cin, this->city);

        cout << "ENTER BRANDNAME:";
        getline(cin, this->brandname);

        cout << "ENTER CONTACT:";
        cin >> contact;

        cout << endl;
    }

    void getcustdata()
    {
        cout << "ID: " << id << endl;
        cout << "NAME: " << name << endl;
        cout << "AGE: " << age << endl;
        cout << "CONTACT: " << contact << endl;
        cout << "VALIDITY: " << validity << endl;
        cout << "CITY: " << city << endl;
        cout << "BRANDNAME: " << brandname << endl;

        cout << endl;
    }
};