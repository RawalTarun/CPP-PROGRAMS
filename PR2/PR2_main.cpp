#include <iostream>
#include "PR2.cpp"
int main()
{
    railway rs;

    int choice, number;

    do
    {
        cout << "\n\n===== Railway Reservation System =====";
        cout << "\n1. Add New Train";
        cout << "\n2. Display All Trains";
        cout << "\n3. Search Train By Number";
        cout << "\n4. Show Train Count";
        cout << "\n5. Exit";

        cout << "\nEnter Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            rs.addtrain();
            break;

        case 2:
            rs.displayalltrain();
            break;

        case 3:
            cout << "\nEnter Train Number : ";
            cin >> number;
            rs.searchtrain(number);
            break;

        case 4:
            cout << "\nTotal Train: "
                 << rs.gettotaltrains();
            break;

        case 5:
            cout << "\nThank You!";
            break;

        default:
            cout << "\nInvalid Choice!";
        }
    } while (choice != 5);
}
