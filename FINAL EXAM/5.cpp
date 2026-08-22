#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
public:
    virtual void start() = 0;
};

class Car : public Vehicle
{
private:
    string name;

public:
    Car(string n)
    {
        name = n;
    }

    void start() override
    {
        cout << name << " car started." << endl;
    }
};

class Bike : public Vehicle
{
private:
    string name;

public:
    Bike(string n)
    {
        name = n;
    }

    void start() override
    {
        cout << name << "BIKE STARTED" << endl;
    }
};

