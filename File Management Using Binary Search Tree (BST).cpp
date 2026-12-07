#include <iostream>
#include <string>
using namespace std;

struct File
{
    string name;

    File* left;
    File* right;
};

// Insert File
File* insert(File* root, const string& name)
{
    if (root == NULL)
    {
        File* node = new File;

        node->name = name;
        node->left = NULL;
        node->right = NULL;

        return node;
    }

    if (name < root->name)
        root->left = insert(root->left, name);

    else if (name > root->name)
        root->right = insert(root->right, name);

    return root;
}

// Inorder Traversal
void displayInorder(File* root)
{
    if (root == NULL)
        return;

    displayInorder(root->left);

    cout << root->name << " ";

    displayInorder(root->right);
}

// Search File
bool searchFile(File* root, const string& key)
{
    if (root == NULL)
        return false;

    if (root->name == key)
        return true;

    if (key < root->name)
        return searchFile(root->left, key);

    return searchFile(root->right, key);
}

// Delete Tree
void deleteTree(File* root)
{
    if (root == NULL)
        return;

    deleteTree(root->left);
    deleteTree(root->right);

    delete root;
}

// Main Function
int main()
{
    File* root = NULL;

    root = insert(root, "Report");
    root = insert(root, "Assignment");
    root = insert(root, "Project");
    root = insert(root, "Notes");

    cout << "Files in Alphabetical Order: ";

    displayInorder(root);

    string key;

    cout << "\n\nEnter file name to search: ";
    getline(cin >> ws, key);

    if (searchFile(root, key))
        cout << "File found!\n";
    else
        cout << "File not found!\n";

    deleteTree(root);

    return 0;
}