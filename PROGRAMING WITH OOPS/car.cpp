#include <iostream>
using namespace std;

class car
{
private:
    int id, releaseyear;
    char companyname[20], colour[20], model[20];

public:
    void setcardata()
    {
        cout << "ENTER CAR ID: ";
        cin >> id;

        cin.ignore();

        cout << "ENTER COMPANY NAME: ";
        cin.getline(companyname, 20);

        cout << "ENTER COLOUR: ";
        cin.getline(colour, 20);

        cout << "ENTER MODEL: ";
        cin.getline(model, 20);

        cout << "ENTER RELEASE YEAR: ";
        cin >> releaseyear;

        cout << endl;
    }
    void getcardata()
    {
        cout << "ID: " << id << endl;
        cout << "COMPANYNAME: " << companyname << endl;
        cout << "COLOUR: " << colour << endl;
        cout << "MODEL: " << model << endl;
        cout << "RELEASE YEAR: " << releaseyear << endl;
        cout << endl
             << endl;
    }
};