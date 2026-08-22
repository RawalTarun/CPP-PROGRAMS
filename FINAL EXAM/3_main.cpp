#include "3.cpp"

int main()
{
    double r, l, w;

    cout << "ENTER RADIUS: ";
    cin >> r;

    cout << "ENTER LENGTH: ";
    cin >> l;

    cout << "ENTER WIDTH: ";
    cin >> w;

    Circle c(r);
    Rectangle ra(l, w);

    c.area();
    ra.area();
}