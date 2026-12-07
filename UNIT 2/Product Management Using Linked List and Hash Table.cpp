#include <iostream>
#include <string>
#include <limits>
using namespace std;

const int SIZE = 10;

struct Product
{
    int id;
    string name;
    double price;
    int quantity;

    Product* next;
    Product* hashNext;
};

Product* head = NULL;
Product* hashTable[SIZE] = {NULL};

// Hash Function
int hashFunction(int id)
{
    return id % SIZE;
}

// Search Product
Product* findProduct(int id)
{
    int index = hashFunction(id);

    Product* temp = hashTable[index];

    while (temp != NULL)
    {
        if (temp->id == id)
            return temp;

        temp = temp->hashNext;
    }

    return NULL;
}

// Add Product
void addProduct()
{
    Product* p = new Product;

    cout << "Enter Product ID: ";
    cin >> p->id;

    if (p->id < 0)
    {
        cout << "Invalid Product ID!\n";
        delete p;
        return;
    }

    if (findProduct(p->id) != NULL)
    {
        cout << "Product ID already exists!\n";
        delete p;
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Product Name: ";
    getline(cin, p->name);

    cout << "Enter Product Price: ";
    cin >> p->price;

    cout << "Enter Available Quantity: ";
    cin >> p->quantity;

    if (p->price < 0 || p->quantity < 0)
    {
        cout << "Invalid price or quantity!\n";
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

    cout << "Product added successfully!\n";
}

// Search Product
void searchProduct()
{
    int id;

    cout << "Enter Product ID to search: ";
    cin >> id;

    Product* p = findProduct(id);

    if (p == NULL)
        cout << "Product not found!\n";
    else
    {
        cout << "\nProduct Found!\n";
        cout << "Product ID: " << p->id << "\n";
        cout << "Product Name: " << p->name << "\n";
        cout << "Price: " << p->price << "\n";
        cout << "Quantity: " << p->quantity << "\n";
    }
}

// Update Product
void updateProduct()
{
    int id;

    cout << "Enter Product ID to update: ";
    cin >> id;

    Product* p = findProduct(id);

    if (p == NULL)
    {
        cout << "Product not found!\n";
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter New Product Name: ";
    getline(cin, p->name);

    cout << "Enter New Price: ";
    cin >> p->price;

    cout << "Enter New Quantity: ";
    cin >> p->quantity;

    if (p->price < 0 || p->quantity < 0)
        cout << "Warning: Invalid price or quantity!\n";
    else
        cout << "Product updated successfully!\n";
}

// Remove Product
void removeProduct()
{
    int id;

    cout << "Enter Product ID to remove: ";
    cin >> id;

    Product* current = head;
    Product* previous = NULL;

    while (current != NULL && current->id != id)
    {
        previous = current;
        current = current->next;
    }

    if (current == NULL)
    {
        cout << "Product not found!\n";
        return;
    }

    // Remove from Linked List
    if (previous == NULL)
        head = current->next;
    else
        previous->next = current->next;

    // Remove from Hash Table
    int index = hashFunction(id);

    Product* hCurrent = hashTable[index];
    Product* hPrevious = NULL;

    while (hCurrent != NULL && hCurrent != current)
    {
        hPrevious = hCurrent;
        hCurrent = hCurrent->hashNext;
    }

    if (hPrevious == NULL)
        hashTable[index] = hCurrent->hashNext;
    else
        hPrevious->hashNext = hCurrent->hashNext;

    delete current;

    cout << "Product removed successfully!\n";
}

// Display Products
void displayProducts()
{
    Product* temp = head;

    if (temp == NULL)
    {
        cout << "No products available.\n";
        return;
    }

    cout << "\n--- All Products ---\n";

    while (temp != NULL)
    {
        cout << "\nProduct ID: " << temp->id << "\n";
        cout << "Product Name: " << temp->name << "\n";
        cout << "Price: " << temp->price << "\n";
        cout << "Quantity: " << temp->quantity << "\n";

        temp = temp->next;
    }
}

// Free Memory
void cleanup()
{
    while (head != NULL)
    {
        Product* temp = head;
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
        cout << "\n--- E-Commerce Inventory System ---\n";
        cout << "1. Add Product\n";
        cout << "2. Search Product\n";
        cout << "3. Update Product\n";
        cout << "4. Remove Product\n";
        cout << "5. Display All Products\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addProduct();
                break;

            case 2:
                searchProduct();
                break;

            case 3:
                updateProduct();
                break;

            case 4:
                removeProduct();
                break;

            case 5:
                displayProducts();
                break;

            case 6:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    cleanup();

    return 0;
}