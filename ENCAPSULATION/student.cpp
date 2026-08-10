#include <iostream>
using namespace std;

class student
{
private:
    int id, age;
    char name[20], course[20], city[10], email[40], college[50];

public:
    void setstudentdata()
    {
        cout << "ENTER STUDENT ID: ";
        cin >> id;

        cin.ignore();

        cout << "ENTER STUDENT NAME: ";
        cin.getline(name, 20);

        cout << "ENTER STUDENT AGE: ";
        cin >> age;

        cin.ignore();

        cout << "ENTER COURSE: ";
        cin.getline(course, 20);

        cout << "ENTER CITY: ";
        cin.getline(city, 20);

        cout << "ENTER EMAIL ADDRESS: ";
        cin.getline(email, 40);

        cout << "ENTER COLLEGE NAME: ";
        cin.getline(college, 50);

        cout << endl;
    }

    void getstudentdata()
    {
        cout << "STUDENT ID: " << id << endl;
        cout << "STUDENT NAME: " << name << endl;
        cout << "STUDENT AGE: " << age << endl;
        cout << "STUDENT COURSE: " << course << endl;
        cout << "STUDENT CITY: " << city << endl;
        cout << "STUDENT EMAIL: " << email << endl;
        cout << "STUDENT COLLEGE:" << college << endl;

        cout << endl;

    }
    

    

};