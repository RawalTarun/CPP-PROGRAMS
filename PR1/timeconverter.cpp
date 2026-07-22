#include <iostream>
using namespace std;

class timeconverter
{
private:
    int hour, minute, sec;

public:
    void settimeconvertdata()
    {
        cout << "ENTER HOUR: ";
        cin >> hour;

        cout << "ENTER MINUTE: ";
        cin >> minute;

        cout << "ENTER SECOND: ";
        cin >> sec;
    }
    void gettimeconvertdata()
    {
        int totalsecond;

        totalsecond = (hour * 3600) + (minute * 60) + sec;

        cout << "TOTAL SECOND: " << totalsecond;
    }
};
int main()
{
    timeconverter t;

    t.settimeconvertdata();
    t.gettimeconvertdata();
}
