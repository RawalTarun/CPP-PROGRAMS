#include "pr5.cpp"

int main()
{
    LibraryItem *items[5];

    int count = 0;
    int choice;

    do
    {
        cout << "\n===== LIBRARY SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Add DVD\n";
        cout << "3. Display Items\n";
        cout << "4. Issue First Item\n";
        cout << "5. Return First Item\n";
        cout << "6. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (count < 5)
            {
                string title, author;
                int pages;

                cout << "Enter Book Name: ";
                cin >> title;

                cout << "Enter Author Name: ";
                cin >> author;

                cout << "Enter Pages: ";
                cin >> pages;

                items[count] = new Book(title, author, pages);
                count++;

                cout << "Book Added Successfully!\n";
            }
            else
            {
                cout << "Library is Full!\n";
            }
        }

        else if (choice == 2)
        {
            if (count < 5)
            {
                string title, director;
                int duration;

                cout << "Enter DVD Name: ";
                cin >> title;

                cout << "Enter Director Name: ";
                cin >> director;

                cout << "Enter Duration: ";
                cin >> duration;

                items[count] = new DVD(title, director, duration);
                count++;

                cout << "DVD Added Successfully!\n";
            }
            else
            {
                cout << "Library is Full!\n";
            }
        }

        else if (choice == 3)
        {
            if (count == 0)
            {
                cout << "No Items Available!\n";
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    items[i]->display();
                }
            }
        }

        else if (choice == 4)
        {
            if (count > 0)
                items[0]->checkOut();
            else
                cout << "No Item Available!\n";
        }

        else if (choice == 5)
        {
            if (count > 0)
                items[0]->returnItem();
            else
                cout << "No Item Available!\n";
        }

    } while (choice != 6);

    for (int i = 0; i < count; i++)
    {
        delete items[i];
    }

    cout << "Program Ended!\n";

    return 0;
}