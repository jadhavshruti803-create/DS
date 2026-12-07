#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    int queue[SIZE];
    int front = 0, rear = 0;

    cout << "Enter 5 customer token numbers:\n";

    for (int i = 0; i < SIZE; i++)
        cin >> queue[rear++];

    cout << "\n===== CUSTOMER SERVICE =====\n";

    while (front < rear)
    {
        cout << "Serving Token: "
             << queue[front] << "\n";

        front++;
    }

    return 0;
}