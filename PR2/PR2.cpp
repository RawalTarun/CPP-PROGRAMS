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
    int gettrainnumber()
    {
        return trainnumber;
    }
    static int gettraincount()
    {
        return traincount;
    }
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
        bool found = false;
        for (int i = 0; i < totaltrains; i++)
        {
            if (trains[i].gettrainnumber() == number)

            {
                cout << "TRAIN FOUND";
                trains[i].displaytraindetails();

                found = true;
                break;
            }
        }
        if (found == false)
        {
            cout << "TRAIN NOT FOUND";
        }
    }
    int gettotaltrains()
    {
        return totaltrains;
    }
};
