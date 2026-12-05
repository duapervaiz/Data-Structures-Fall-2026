
#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* left;
    Node* right;
    int height;

    Node(int d)
    {
        data = d;
        left = NULL;
        right = NULL;
        height = 0;
    }
};

Node* root = NULL;

int getMax(int a, int b)
{
    if (a > b)
        return a;
    return b;
}

int getHeight(Node* n)
{
    if (n == NULL)
        return -1;

    return n->height;
}

void updateHeight(Node* n)
{
    int leftH = getHeight(n->left);
    int rightH = getHeight(n->right);

    n->height = 1 + getMax(leftH, rightH);
}

int getBalance(Node* n)
{
    if (n == NULL)
        return 0;

    return getHeight(n->left) - getHeight(n->right);
}

Node* rotateright(Node* z)
{
    Node* y = z->left;
    Node* x = y->right;

    y->right = z;
    z->left = x;

    updateHeight(z);
    updateHeight(y);

    return y;
}

Node* rotateleft(Node* z)
{
    Node* y = z->right;
    Node* x = y->left;

    y->left = z;
    z->right = x;

    updateHeight(z);
    updateHeight(y);

    return y;
}

Node* insert(Node* z, int val)
{
    if (z == NULL)
        return new Node(val);

    if (val < z->data)
        z->left = insert(z->left, val);

    else if (val > z->data)
        z->right = insert(z->right, val);

    else
        return z;

    updateHeight(z);

    int balance = getBalance(z);

    if (balance > 1 && val < z->left->data)
        return rotateright(z);

    if (balance > 1 && val > z->left->data)
    {
        z->left = rotateleft(z->left);
        return rotateright(z);
    }

    if (balance < -1 && val > z->right->data)
        return rotateleft(z);

    if (balance < -1 && val < z->right->data)
    {
        z->right = rotateright(z->right);
        return rotateleft(z);
    }

    return z;
}

void preOrder(Node* r)
{
    if (r != NULL)
    {
        cout << r->data
             << " (Height: " << r->height
             << ", Balance Factor: " << getBalance(r)
             << ")" << endl;

        preOrder(r->left);
        preOrder(r->right);
    }
}

int main()
{
    int choice = 0;

    while (choice != 5)
    {
        cout << "\n1. Insert Roll Number\n";
        cout << "2. Left Rotate Root\n";
        cout << "3. Display AVL Tree (PreOrder)\n";
        cout << "4. Show Tree Height & Root\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;

        if (choice == 1)
        {
            int roll;
            cout << "Enter Roll Number: ";
            cin >> roll;
            root = insert(root, roll);
        }
        else if (choice == 2)
        {
            if (root != NULL && root->right != NULL)
            {
                root = rotateleft(root);
                cout << "Left rotation performed on root." << endl;
            }
            else
            {
                cout << "Left rotation not possible." << endl;
            }
        }
        else if (choice == 3)
        {
            preOrder(root);
        }
        else if (choice == 4)
        {
            if (root != NULL)
            {
                cout << "Final Root: " << root->data << endl;
                cout << "Tree Height: " << root->height << " edges" << endl;
            }
            else
            {
                cout << "Tree is empty." << endl;
            }
        }
        else if (choice == 5)
        {
            cout << "Exiting..." << endl;
        }
        else
        {
            cout << "Invalid choice." << endl;
        }
    }

    return 0;
}
