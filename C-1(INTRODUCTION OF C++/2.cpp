#include <iostream>
using namespace std;

int main()
{
    int start, end;

    cout << "Enter Starting Year: ";
    cin >> start;

    cout << "Enter Ending Year: ";
    cin >> end;

    int year[end - start + 1];
    int t = 0;

    for (int i = start; i <= end; i++)
    {
        if ((i % 4 == 0 && i % 100 != 0) || (i % 400 == 0))
        {
            year[t] = i;
            t++;
        }
    }

    cout << "Leap Years are: ";

    for (int i = 0; i < t; i++)
    {
        cout << year[i] << ", ";
    }
}