#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    int rollNo[SIZE];

    cout << "Enter Roll Numbers of 5 students:\n";

    for (int i = 0; i < SIZE; i++)
        cin >> rollNo[i];

    cout << "\nStudent Roll Numbers:\n";

    for (int i = 0; i < SIZE; i++)
        cout << rollNo[i] << "\n";

    return 0;
}