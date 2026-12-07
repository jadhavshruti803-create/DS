#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    int marks[SIZE];

    cout << "Enter marks of 5 students:\n";

    for (int i = 0; i < SIZE; i++)
        cin >> marks[i];

    for (int i = 0; i < SIZE - 1; i++)
    {
        for (int j = 0; j < SIZE - 1 - i; j++)
        {
            if (marks[j] < marks[j + 1])
            {
                int temp = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = temp;
            }
        }
    }

    cout << "Marks from highest to lowest:\n";

    for (int i = 0; i < SIZE; i++)
        cout << marks[i] << "\n";

    return 0;
}