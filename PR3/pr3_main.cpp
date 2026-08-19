#include "pr3.cpp"

int main()
{
    VehicleRegistry registry;
    int choice;

    do
    {
        cout << "\n\nVEHICLE REGISTRY SYSTEM";
        cout << "\n1. Add Vehicle";
        cout << "\n2. View All Vehicles";
        cout << "\n3. Search Vehicle By ID";
        cout << "\n4. Total Vehicles";
        cout << "\n5. Exit";

        cout << "\n\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            registry.addVehicle();
            break;

        case 2:
            registry.displayAll();
            break;

        case 3:
            registry.searchByID();
            break;

        case 4:
            cout << "\nTotal Vehicles: " << Vehicle::getTotalVehicles();
            break;

        case 5:
            cout << "\nThank You!";
            break;

        default:
            cout << "\nInvalid Choice!";
        }

    } while (choice != 5);

    return 0;
}
