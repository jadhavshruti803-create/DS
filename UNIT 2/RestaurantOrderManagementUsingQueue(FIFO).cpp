#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    int queue[SIZE];
    int front = 0, rear = 0;

    cout << "Enter 5 customer order numbers:\n";

    for (int i = 0; i < SIZE; i++)
        cin >> queue[rear++];

    cout << "\nProcessing Orders (FIFO):\n";

    while (front < rear)
    {
        cout << "Processing Order: "
             << queue[front] << "\n";
        front++;
    }

    return 0;
}