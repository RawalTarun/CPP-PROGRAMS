#include <iostream>
#include <string>
using namespace std;

class Laptop
{
private:
    string name;
    double price;
    string processor;

public:
    Laptop(string n, double p, string pr)
    {
        name = n;
        price = p;
        processor = pr;
    }

    void display()
    {
        cout << endl
             << "Laptop Details" << endl;
        cout << "Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Processor: " << processor << endl;
    }
};
