#include <iostream>
#include <string>
using namespace std;

struct Folder
{
    string name;

    Folder* left;
    Folder* right;
};

// Create Folder
Folder* createFolder(const string& name)
{
    Folder* node = new Folder;

    node->name = name;
    node->left = NULL;
    node->right = NULL;

    return node;
}

// Preorder Traversal
void preorder(Folder* root)
{
    if (root == NULL)
        return;

    cout << root->name << " ";

    preorder(root->left);
    preorder(root->right);
}

// Search Folder
bool searchFolder(Folder* root, const string& key)
{
    if (root == NULL)
        return false;

    if (root->name == key)
        return true;

    return searchFolder(root->left, key) ||
           searchFolder(root->right, key);
}

// Delete Tree
void deleteTree(Folder* root)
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
    Folder* root = createFolder("Main");

    root->left = createFolder("Documents");
    root->right = createFolder("Pictures");

    root->left->left = createFolder("Assignments");
    root->left->right = createFolder("Notes");

    cout << "Folder Structure (Preorder): ";

    preorder(root);

    string key;

    cout << "\n\nEnter folder name to search: ";
    getline(cin >> ws, key);

    if (searchFolder(root, key))
        cout << "Folder found!\n";
    else
        cout << "Folder not found!\n";

    deleteTree(root);

    return 0;
}