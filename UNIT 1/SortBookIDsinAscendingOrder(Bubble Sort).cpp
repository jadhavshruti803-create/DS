#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    int book[SIZE];

    cout << "Enter 5 Book IDs:\n";

    for (int i = 0; i < SIZE; i++)
        cin >> book[i];

    for (int i = 0; i < SIZE - 1; i++)
    {
        for (int j = 0; j < SIZE - 1 - i; j++)
        {
            if (book[j] > book[j + 1])
            {
                int temp = book[j];
                book[j] = book[j + 1];
                book[j + 1] = temp;
            }
        }
    }

    cout << "Book IDs in ascending order:\n";

    for (int i = 0; i < SIZE; i++)
        cout << book[i] << " ";

    cout << "\n";
    return 0;
}