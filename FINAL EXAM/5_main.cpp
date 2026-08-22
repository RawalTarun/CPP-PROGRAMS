#include "5.cpp"

int main()
{
    string carName, bikeName;

    cout << "ENTER CAR NAME: ";
    cin >> carName;

    cout << "ENTER BIKE NAME: ";
    cin >> bikeName;

    Car car(carName);
    Bike bike(bikeName);

    Vehicle *vehicle;

    vehicle = &car;
    vehicle->start();

    vehicle = &bike;
    vehicle->start();
}