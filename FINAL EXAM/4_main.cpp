#include "4.cpp"

int main()
{
    string managerName, developerName;
    int managerId, developerId;
    double managerSalary, developerSalary;

    cout << "Enter Manager Name: ";
    cin >> managerName;

    cout << "Enter Manager ID: ";
    cin >> managerId;

    cout << "Enter Manager Salary: ";
    cin >> managerSalary;

    cout << "\nEnter Developer Name: ";
    cin >> developerName;

    cout << "Enter Developer ID: ";
    cin >> developerId;

    cout << "Enter Developer Salary: ";
    cin >> developerSalary;

    Manager manager(managerName, managerId, managerSalary);
    Developer developer(developerName, developerId, developerSalary);

    Employee *emp;

    emp = &manager;
    emp->displayDetails();

    emp = &developer;
    emp->displayDetails();
}