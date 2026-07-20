#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "ENTER FIRST TABLE NUMBER:";
    cin >> a;
    cout << "ENTER LAST TABLE NUMBER:";
    cin >> b;

    for (int t = a; t <= b; t++)

    {
        cout << endl;
        for (int i = 1; i <= 10; i++)

            cout << t << "X" << i << "=" << t * i << endl;
    }
}