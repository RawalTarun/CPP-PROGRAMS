#include "1.cpp"

int main()
{
    string name1, processor1;
    double price1;

    cout << "ENTER LEPTOP NAME:  ";
    cin >> name1;

    cout << "ENTER LEPTOP PRICE: ";
    cin >> price1;

    cout << "ENTER LEPTOP PROCESSOR: ";
    cin >> processor1;

    Laptop laptop1(name1, price1, processor1);

    laptop1.display();
}