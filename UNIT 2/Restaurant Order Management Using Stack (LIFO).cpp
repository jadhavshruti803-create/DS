#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    int stack[SIZE];
    int top = -1;

    cout << "Enter 5 cancelled order numbers:\n";

    for (int i = 0; i < SIZE; i++)
    {
        cin >> stack[++top];
    }

    cout << "\nRecently Cancelled Orders:\n";

    while (top >= 0)
    {
        cout << stack[top] << "\n";
        top--;
    }

    return 0;
}