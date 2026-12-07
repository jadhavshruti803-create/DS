#include <iostream>
#include <string>
#include <limits>
using namespace std;

const int SIZE = 10;

struct Patient
{
    int id;
    string name;
    int age;
    string disease;

    Patient* next;
    Patient* hashNext;
};

Patient* head = NULL;
Patient* hashTable[SIZE] = {NULL};

// Hash Function
int hashFunction(int id)
{
    return id % SIZE;
}

// Search Patient
Patient* findPatient(int id)
{
    int index = hashFunction(id);

    Patient* temp = hashTable[index];

    while (temp != NULL)
    {
        if (temp->id == id)
            return temp;

        temp = temp->hashNext;
    }

    return NULL;
}

// Register Patient
void registerPatient()
{
    Patient* p = new Patient;

    cout << "Enter Patient ID: ";
    cin >> p->id;

    if (p->id < 0)
    {
        cout << "Invalid Patient ID!\n";
        delete p;
        return;
    }

    if (findPatient(p->id) != NULL)
    {
        cout << "Patient ID already exists!\n";
        delete p;
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Patient Name: ";
    getline(cin, p->name);

    cout << "Enter Age: ";
    cin >> p->age;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Disease: ";
    getline(cin, p->disease);

    if (p->age < 0)
    {
        cout << "Invalid Age!\n";
        delete p;
        return;
    }

    // Insert into Linked List
    p->next = head;
    head = p;

    // Insert into Hash Table
    int index = hashFunction(p->id);

    p->hashNext = hashTable[index];
    hashTable[index] = p;

    cout << "Patient registered successfully!\n";
}

// Search Patient
void searchPatient()
{
    int id;

    cout << "Enter Patient ID to search: ";
    cin >> id;

    Patient* p = findPatient(id);

    if (p == NULL)
        cout << "Patient not found!\n";
    else
    {
        cout << "\nPatient Found!\n";
        cout << "ID: " << p->id << "\n";
        cout << "Name: " << p->name << "\n";
        cout << "Age: " << p->age << "\n";
        cout << "Disease: " << p->disease << "\n";
    }
}

// Display Patients
void displayPatients()
{
    if (head == NULL)
    {
        cout << "No patient records available.\n";
        return;
    }

    Patient* temp = head;

    cout << "\n--- All Patient Records ---\n";

    while (temp != NULL)
    {
        cout << "\nPatient ID: " << temp->id << "\n";
        cout << "Name: " << temp->name << "\n";
        cout << "Age: " << temp->age << "\n";
        cout << "Disease: " << temp->disease << "\n";

        temp = temp->next;
    }
}

// Free Memory
void cleanup()
{
    while (head != NULL)
    {
        Patient* temp = head;
        head = head->next;
        delete temp;
    }

    for (int i = 0; i < SIZE; i++)
        hashTable[i] = NULL;
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n--- Hospital Management System ---\n";
        cout << "1. Register Patient\n";
        cout << "2. Search Patient\n";
        cout << "3. Display All Patients\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                registerPatient();
                break;

            case 2:
                searchPatient();
                break;

            case 3:
                displayPatients();
                break;

            case 4:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    cleanup();

    return 0;
}