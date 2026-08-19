#include <iostream>
#include <string>
using namespace std;

// Base Class
class LibraryItem
{
private:
    string title;
    string author;

public:
    LibraryItem(string t, string a)
    {
        title = t;
        author = a;
    }

    string getTitle()
    {
        return title;
    }

    string getAuthor()
    {
        return author;
    }

    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void display() = 0;

    virtual ~LibraryItem() {}
};

// Book Class
class Book : public LibraryItem
{
private:
    int pages;

public:
    Book(string t, string a, int p) : LibraryItem(t, a)
    {
        pages = p;
    }

    void checkOut()
    {
        cout << "Book Issued: " << getTitle() << endl;
    }

    void returnItem()
    {
        cout << "Book Returned: " << getTitle() << endl;
    }

    void display()
    {
        cout << "Book: " << getTitle()
             << " | Author: " << getAuthor()
             << " | Pages: " << pages << endl;
    }
};

// DVD Class
class DVD : public LibraryItem
{
private:
    int duration;

public:
    DVD(string t, string a, int d) : LibraryItem(t, a)
    {
        duration = d;
    }

    void checkOut()
    {
        cout << "DVD Issued: " << getTitle() << endl;
    }

    void returnItem()
    {
        cout << "DVD Returned: " << getTitle() << endl;
    }

    void display()
    {
        cout << "DVD: " << getTitle()
             << " | Director: " << getAuthor()
             << " | Duration: " << duration << " mins" << endl;
    }
};
