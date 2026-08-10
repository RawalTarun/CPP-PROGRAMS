#include <iostream>
#include <cstring>
using namespace std;

class train
{
private:
    int trainnumber;
    char trainname[50], source[50], destination[50], time[10];
    static int traincount;

public:
    // default constractor
    train()
    {
        trainnumber = 0;
        strcpy(trainname, "");
        strcpy(source, "");
        strcpy(destination, "");
        strcpy(time, "");
        traincount++;
    }

    // perametarized constractor
    train(int no, char name[], char sr[], char des[], char t[])

    {
        trainnumber = no;
        strcpy(trainname, name);
        strcpy(source, sr);
        strcpy(destination, des);
        strcpy(time, t);
        traincount++;
    }
    // Destructor
    ~train()
    {
        traincount--;
    }

    void inputtraindetails()
    {
        cout << "ENTER TRAIN NUMBER:";
        cin >> trainnumber;

        cin.ignore();

        cout << "ENTER TRAIN NAME:";
        cin.getline(trainname, 50);

        cout << "ENTER SOURCE:";
        cin.getline(source, 50);

        cout << "ENTER DESTINATION:";
        cin.getline(destination, 50);

        cout << "ENTER TIME:";
        cin.getline(time, 10);
    }

    void displaytraindetails()
    {
        cout << "TRAIN NUMBER:" << trainnumber;
        cout << "TRAIN NAME:" << trainname;
        cout << "SOURCE:" << source;
        cout << "DESTINATION:" << destination;
        cout << "TRAIN TIME:" << time;
    }
    void gettraincount() static void gettraincount()
};
int train::traincount = 0;
class railway
{
private:
    train trains[100];
    int totaltrains;

public:
    railway()
    {
        totaltrains = 0;
    }
    void addtrain()
    {
        if (totaltrains < 100)
        {
            trains[totaltrains].inputtraindetails();
            totaltrains++;
        }
        else
        {
            cout << "\nstorage full";
        }
    }
    void displayalltrain()
    {

        if (totaltrains == 0)

            cout << "NO RECORD!!";

        for (int i = 0; i < totaltrains; i++)
        {
            cout << i + 1;
            trains[i].displaytraindetails();
        }
    }
    void searchtrain(int number)
    {
        for (int i = 0; i < totaltrains; i++)
        {
            if (trains[i].gettrainnumber() == number)

            {
                cout << "TRAIN FOUND";
                trains[i].displaytraindetails();
            }
        }
        cout << "TRAIN NOT FOUND";
    }
};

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
            cout << "\nTotal Train Objects : "
                 << train::gettraincount();
            break;

        case 5:
            cout << "\nThank You!";
            break;

        default:
            cout << "\nInvalid Choice!";
        }
    }
}
