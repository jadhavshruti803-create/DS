#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    int book[SIZE], searchID;
    bool found = false;

    cout << "Enter 5 Book IDs:\n";

    for (int i = 0; i < SIZE; i++)
        cin >> book[i];

    cout << "Enter Book ID to search: ";
    cin >> searchID;

    for (int i = 0; i < SIZE; i++)
    {
        if (book[i] == searchID)
        {
            found = true;
            break;
        }
    }

    if (found)
        cout << "Book Found!\n";
    else
        cout << "Book Not Found!\n";

    return 0;
}