#include <iostream>
using namespace std;

int main()

{
    int size;

    cout << "ENTER SIZE:";
    cin >> size;

    int t[size];
    for (int i = 0; i < size; i++)
    {
        cout << "ENTER ELMENTS " << i << ":";
        cin >> t[i];
    }
    cout << endl
         << endl;

    cout << "EVEN NUMBER: ";
    for (int i = 0; i < size; i++)
    {
        if (t[i] % 2 == 0)

            cout << t[i];
    }
    cout << endl;
    cout << "ODD NUMBER: ";
    for (int i = 0; i < size; i++)
    {
        if (t[i] % 2 != 0)

            cout << t[i];
    }
}
