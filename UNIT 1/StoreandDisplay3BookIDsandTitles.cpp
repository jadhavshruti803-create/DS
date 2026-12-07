#include <iostream>
#include <string>
using namespace std;

int main()
{
    int id[3];
    string title[3];

    for (int i = 0; i < 3; i++)
    {
        cout << "Enter Book " << i + 1 << " ID: ";
        cin >> id[i];

        cout << "Enter Book " << i + 1 << " Title: ";
        getline(cin >> ws, title[i]);
    }

    cout << "\n===== LIBRARY BOOKS =====\n";

    for (int i = 0; i < 3; i++)
    {
        cout << "Book ID: " << id[i] << "\n";
        cout << "Book Title: " << title[i] << "\n\n";
    }

    return 0;
}