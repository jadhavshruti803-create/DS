#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 10;
    int book[SIZE], n = 0, choice, searchID;
    bool found;

    do
    {
        cout << "\n===== SMART LIBRARY =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (n == SIZE)
                cout << "Library storage is full!\n";
            else
            {
                cout << "Enter Book ID: ";
                cin >> book[n];
                n++;
                cout << "Book Added!\n";
            }
        }
        else if (choice == 2)
        {
            if (n == 0)
                cout << "No books available.\n";
            else
            {
                cout << "Books in Library:\n";
                for (int i = 0; i < n; i++)
                    cout << book[i] << "\n";
            }
        }
        else if (choice == 3)
        {
            cout << "Enter Book ID to search: ";
            cin >> searchID;
            found = false;

            for (int i = 0; i < n; i++)
            {
                if (book[i] == searchID)
                {
                    found = true;
                    break;
                }
            }

            cout << (found ? "Book Found!\n" :
                     "Book Not Found!\n");
        }
        else if (choice == 4)
            cout << "Thank you!\n";
        else
            cout << "Invalid Choice!\n";

    } while (choice != 4);

    return 0;
}