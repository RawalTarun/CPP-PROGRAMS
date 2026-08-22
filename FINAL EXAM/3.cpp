#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area() = 0;
};

class Circle : public Shape
{
private:
    double radius;

public:
    Circle(double r)
    {
        radius = r;
    }

    void area() override
    {
        cout << "CIRCLE AREA: "
             << 3.14 * radius * radius << endl;
    }
};

class Rectangle : public Shape
{
private:
    double length, width;

public:
    Rectangle(double l, double w)
    {
        length = l;
        width = w;
    }

    void area() override
    {
        cout << "RECTANGLE AREA: "
             << length * width << endl;
    }
};

