#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 10;

    int rollNo[SIZE], marks[SIZE];
    int n = 0, choice, searchRoll;
    bool found;

    do
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (n == SIZE)
                cout << "Student storage is full!\n";
            else
            {
                cout << "Enter Roll Number: ";
                cin >> rollNo[n];

                cout << "Enter Marks: ";
                cin >> marks[n];

                n++;
                cout << "Student Added!\n";
            }
        }
        else if (choice == 2)
        {
            if (n == 0)
                cout << "No student records available.\n";
            else
            {
                for (int i = 0; i < n; i++)
                {
                    cout << "Roll Number: " << rollNo[i]
                         << "  Marks: " << marks[i] << "\n";
                }
            }
        }
        else if (choice == 3)
        {
            cout << "Enter Roll Number to search: ";
            cin >> searchRoll;

            found = false;

            for (int i = 0; i < n; i++)
            {
                if (rollNo[i] == searchRoll)
                {
                    cout << "Student Found!\n";
                    cout << "Roll Number: " << rollNo[i] << "\n";
                    cout << "Marks: " << marks[i] << "\n";

                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Student Not Found!\n";
        }
        else if (choice == 4)
            cout << "Thank you!\n";
        else
            cout << "Invalid Choice!\n";

    } while (choice != 4);

    return 0;
}