#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    int rollNo[SIZE], searchRoll;
    bool found = false;

    cout << "Enter Roll Numbers of 5 students:\n";

    for (int i = 0; i < SIZE; i++)
        cin >> rollNo[i];

    cout << "Enter Roll Number to search: ";
    cin >> searchRoll;

    for (int i = 0; i < SIZE; i++)
    {
        if (rollNo[i] == searchRoll)
        {
            found = true;
            break;
        }
    }

    if (found)
        cout << "Student Found!\n";
    else
        cout << "Student Not Found!\n";

    return 0;
}