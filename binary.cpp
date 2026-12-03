
#include <iostream>
using namespace std;

struct Node
{
    string folder;
    Node *left, *right;
};

Node* createNode(string name)
{
    Node* newNode = new Node();
    newNode->folder = name;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Preorder Traversal
void preorder(Node* root)
{
    if (root == NULL)
        return;

    cout << root->folder << endl;
    preorder(root->left);
    preorder(root->right);
}

// Search a folder
bool searchFolder(Node* root, string key)
{
    if (root == NULL)
        return false;

    if (root->folder == key)
        return true;

    return searchFolder(root->left, key) ||
           searchFolder(root->right, key);
}

int main()
{
    Node* root = createNode("MainFolder");

    root->left = createNode("Documents");
    root->right = createNode("Pictures");

    root->left->left = createNode("Assignments");
    root->left->right = createNode("Notes");

    root->right->left = createNode("Photos");
    root->right->right = createNode("Videos");

    cout << "Folder Structure (Preorder):" << endl;
    preorder(root);

    string key;
    cout << "\nEnter folder name to search: ";
    cin >> key;

    if (searchFolder(root, key))
        cout << "Folder found!";
    else
        cout << "Folder not found!";

    return 0;
}
