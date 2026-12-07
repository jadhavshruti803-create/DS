#include <iostream>
using namespace std;

void menu()
{
    int choice;

    cout << "\n===== RESTAURANT MENU =====\n";
    cout << "1. Pizza\n";
    cout << "2. Burger\n";
    cout << "3. Pasta\n";
    cout << "4. Exit\n";

    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1)
        cout << "You selected Pizza.\n";

    else if (choice == 2)
        cout << "You selected Burger.\n";

    else if (choice == 3)
        cout << "You selected Pasta.\n";

    else if (choice == 4)
    {
        cout << "Thank you!\n";
        return;
    }
    else
        cout << "Invalid choice!\n";

    menu();
}

int main()
{
    menu();

    return 0;
}