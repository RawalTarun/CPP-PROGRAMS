#include <iostream>
#include <cstring>
using namespace std;

class Vehicle
{
private:
    int vehicleID;
    char manufacturer[50];
    char model[50];
    int year;

    static int totalVehicles;

public:
    // Default Constructor
    Vehicle()
    {
        vehicleID = 0;
        strcpy(manufacturer, "");
        strcpy(model, "");
        year = 0;

        totalVehicles++;
    }

    // Parameterized Constructor
    Vehicle(int id, const char man[], const char mod[], int y)
    {
        vehicleID = id;
        strcpy(manufacturer, man);
        strcpy(model, mod);
        year = y;

        totalVehicles++;
    }

    virtual ~Vehicle()
    {
        totalVehicles--;
    }

    // Setters
    void setVehicleID(int id)
    {
        vehicleID = id;
    }

    void setManufacturer(const char man[])
    {
        strcpy(manufacturer, man);
    }

    void setModel(const char mod[])
    {
        strcpy(model, mod);
    }

    void setYear(int y)
    {
        year = y;
    }

    // Getters
    int getVehicleID()
    {
        return vehicleID;
    }

    string getManufacturer()
    {
        return manufacturer;
    }

    string getModel()
    {
        return model;
    }

    int getYear()
    {
        return year;
    }

    // Display Base Details
    virtual void display()
    {
        cout << "\nVehicle ID    : " << vehicleID;
        cout << "\nManufacturer  : " << manufacturer;
        cout << "\nModel         : " << model;
        cout << "\nYear          : " << year;
    }

    // Static Function
    static int getTotalVehicles()
    {
        return totalVehicles;
    }
};

// Static member initialization
int Vehicle::totalVehicles = 0;

class Car : public virtual Vehicle
{
private:
    char fuelType[30];

public:
    Car() : Vehicle()
    {
        strcpy(fuelType, "");
    }

    Car(int id, const char man[], const char mod[],
        int y, const char fuel[])
        : Vehicle(id, man, mod, y)
    {
        strcpy(fuelType, fuel);
    }

    ~Car() override
    {
        cout << "\nCar Destructor Called";
    }

    // Setter
    void setFuelType(const char fuel[])
    {
        strcpy(fuelType, fuel);
    }

    // Getter
    const char *getFuelType()
    {
        return fuelType;
    }

    void display() override
    {
        cout << "\n\n----- CAR DETAILS -----";
        Vehicle::display();
        cout << "\nFuel Type     : " << fuelType;
    }
};

class ElectricCar : public Car
{
private:
    float batteryCapacity;

public:
    ElectricCar() : Car()
    {
        batteryCapacity = 0;
    }

    ElectricCar(int id, const char man[], const char mod[],
                int y, const char fuel[], float battery)
        : Vehicle(id, man, mod, y), Car(id, man, mod, y, fuel)
    {
        batteryCapacity = battery;
    }

    ~ElectricCar() override
    {
        cout << "\nElectricCar Destructor Called";
    }

    // Setter
    void setBatteryCapacity(float battery)
    {
        batteryCapacity = battery;
    }

    // Getter
    float getBatteryCapacity()
    {
        return batteryCapacity;
    }

    void display() override
    {
        cout << "\n\n----- ELECTRIC CAR DETAILS -----";
        Vehicle::display();
        cout << "\nFuel Type     : " << getFuelType();
        cout << "\nBattery       : " << batteryCapacity << " kWh";
    }
};

class SportsCar : public ElectricCar
{
private:
    float topSpeed;

public:
    SportsCar() : ElectricCar()
    {
        topSpeed = 0;
    }

    SportsCar(int id, const char man[], const char mod[],
              int y, const char fuel[],
              float battery, float speed)
        : Vehicle(id, man, mod, y), ElectricCar(id, man, mod, y, fuel, battery)
    {
        topSpeed = speed;
    }

    ~SportsCar() override
    {
        cout << "\nSportsCar Destructor Called";
    }

    // Setter
    void setTopSpeed(float speed)
    {
        topSpeed = speed;
    }

    // Getter
    float getTopSpeed()
    {
        return topSpeed;
    }

    void display() override
    {
        cout << "\n\n----- SPORTS CAR DETAILS -----";
        Vehicle::display();
        cout << "\nFuel Type     : " << getFuelType();
        cout << "\nBattery       : " << getBatteryCapacity() << " kWh";
        cout << "\nTop Speed     : " << topSpeed << " km/h";
    }
};

class Aircraft : public virtual Vehicle
{
private:
    float flightRange;

public:
    Aircraft() : Vehicle()
    {
        flightRange = 0;
    }

    Aircraft(int id, const char man[], const char mod[],
             int y, float range)
        : Vehicle(id, man, mod, y)
    {
        flightRange = range;
    }

    ~Aircraft() override
    {
        cout << "\nAircraft Destructor Called";
    }

    // Setter
    void setFlightRange(float range)
    {
        flightRange = range;
    }

    // Getter
    float getFlightRange()
    {
        return flightRange;
    }

    void displayAircraft()
    {
        cout << "\nFlight Range  : " << flightRange << " km";
    }
};

class FlyingCar : public Car, public Aircraft
{
public:
    FlyingCar() : Vehicle(), Car(), Aircraft()
    {
    }

    FlyingCar(int id, const char man[], const char mod[],
              int y, const char fuel[], float range)
        : Vehicle(id, man, mod, y),
          Car(id, man, mod, y, fuel),
          Aircraft(id, man, mod, y, range)
    {
    }

    ~FlyingCar() override
    {
        cout << "\nFlyingCar Destructor Called";
    }

    void display() override
    {
        cout << "\n\n----- FLYING CAR DETAILS -----";

        cout << "\nVehicle ID    : " << Vehicle::getVehicleID();
        cout << "\nManufacturer  : " << Vehicle::getManufacturer();
        cout << "\nModel         : " << Vehicle::getModel();
        cout << "\nYear          : " << Vehicle::getYear();

        cout << "\nFuel Type     : " << Car::getFuelType();
        cout << "\nFlight Range  : " << Aircraft::getFlightRange()
             << " km";
    }
};

class Sedan : public Car
{
public:
    Sedan() : Car()
    {
    }

    Sedan(int id, const char man[], const char mod[],
          int y, const char fuel[])
        : Vehicle(id, man, mod, y), Car(id, man, mod, y, fuel)
    {
    }

    ~Sedan() override
    {
        cout << "\nSedan Destructor Called";
    }

    void display() override
    {
        cout << "\n\n----- SEDAN DETAILS -----";
        Vehicle::display();
        cout << "\nFuel Type     : " << getFuelType();
    }
};

class SUV : public Car
{
public:
    SUV() : Car()
    {
    }

    SUV(int id, const char man[], const char mod[],
        int y, const char fuel[])
        : Vehicle(id, man, mod, y), Car(id, man, mod, y, fuel)
    {
    }

    ~SUV() override
    {
        cout << "\nSUV Destructor Called";
    }

    void display() override
    {
        cout << "\n\n----- SUV DETAILS -----";
        Vehicle::display();
        cout << "\nFuel Type     : " << getFuelType();
    }
};

class VehicleRegistry
{
private:
    Vehicle *vehicles[100];
    int count;

public:
    // Constructor
    VehicleRegistry()
    {
        count = 0;

        for (int i = 0; i < 100; i++)
        {
            vehicles[i] = NULL;
        }
    }

    // Destructor
    ~VehicleRegistry()
    {
        for (int i = 0; i < count; i++)
        {
            delete vehicles[i];
        }
    }

    // Add Vehicle
    void addVehicle()
    {
        if (count >= 100)
        {
            cout << "\nRegistry is Full!";
            return;
        }

        int choice;

        cout << "\n\n========== ADD VEHICLE ==========";
        cout << "\n1. Car";
        cout << "\n2. Electric Car";
        cout << "\n3. Sports Car";
        cout << "\n4. Aircraft";
        cout << "\n5. Flying Car";
        cout << "\n6. Sedan";
        cout << "\n7. SUV";

        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice < 1 || choice > 7)
        {
            cout << "\nInvalid Choice!";
            return;
        }

        int id, year;
        char manufacturer[50];
        char model[50];
        char fuel[30];

        cout << "\nEnter Vehicle ID: ";
        cin >> id;

        cin.ignore();

        cout << "Enter Manufacturer: ";
        cin.getline(manufacturer, 50);

        cout << "Enter Model: ";
        cin.getline(model, 50);

        cout << "Enter Year: ";
        cin >> year;

        // FIX 3: Safe fuel string input with cin.getline
        if (choice == 1)
        {
            cin.ignore();
            cout << "Enter Fuel Type: ";
            cin.getline(fuel, 30);

            vehicles[count] = new Car(id, manufacturer, model, year, fuel);
            count++;
        }
        else if (choice == 2)
        {
            float battery;

            cin.ignore();
            cout << "Enter Fuel Type: ";
            cin.getline(fuel, 30);

            cout << "Enter Battery Capacity: ";
            cin >> battery;

            vehicles[count] = new ElectricCar(id, manufacturer, model, year, fuel, battery);
            count++;
        }
        else if (choice == 3)
        {
            float battery, speed;

            cin.ignore();
            cout << "Enter Fuel Type: ";
            cin.getline(fuel, 30);

            cout << "Enter Battery Capacity: ";
            cin >> battery;

            cout << "Enter Top Speed: ";
            cin >> speed;

            vehicles[count] = new SportsCar(id, manufacturer, model, year, fuel, battery, speed);
            count++;
        }
        else if (choice == 4)
        {
            float range;

            cout << "Enter Flight Range: ";
            cin >> range;

            vehicles[count] = new Aircraft(id, manufacturer, model, year, range);
            count++;
        }
        else if (choice == 5)
        {
            float range;

            cin.ignore();
            cout << "Enter Fuel Type: ";
            cin.getline(fuel, 30);

            cout << "Enter Flight Range: ";
            cin >> range;

            vehicles[count] = new FlyingCar(id, manufacturer, model, year, fuel, range);
            count++;
        }
        else if (choice == 6)
        {
            cin.ignore();
            cout << "Enter Fuel Type: ";
            cin.getline(fuel, 30);

            vehicles[count] = new Sedan(id, manufacturer, model, year, fuel);
            count++;
        }
        else if (choice == 7)
        {
            cin.ignore();
            cout << "Enter Fuel Type: ";
            cin.getline(fuel, 30);

            vehicles[count] = new SUV(id, manufacturer, model, year, fuel);
            count++;
        }

        cout << "\nVehicle Added Successfully!";
    }

    // Display All Vehicles
    void displayAll()
    {
        if (count == 0)
        {
            cout << "\nNo Vehicles Available!";
            return;
        }

        cout << endl
             << "ALL VEHICLES";

        for (int i = 0; i < count; i++)
        {
            vehicles[i]->display();
        }
    }

    // Search Vehicle By ID
    void searchByID()
    {
        int id;
        bool found = false;

        cout << "\nEnter Vehicle ID to Search: ";
        cin >> id;

        for (int i = 0; i < count; i++)
        {
            if (vehicles[i]->getVehicleID() == id)
            {
                cout << "\nVehicle Found!";
                vehicles[i]->display();

                found = true;
                break;
            }
        }

        if (!found)
        {
            cout << "\nVehicle Not Found!";
        }
    }
};
