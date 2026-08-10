#include <iostream>
#include "student.cpp"

int main()

{
    int size;

    cout << "NUMBER OF STUDENT: ";
    cin >> size;

    student s[size];

    for (int i = 0; i < size; i++)
    {
        s[i].setstudentdata();
    }
    for (int i = 0; i < size; i++)
    {
        s[i].getstudentdata();
    }
    
}
