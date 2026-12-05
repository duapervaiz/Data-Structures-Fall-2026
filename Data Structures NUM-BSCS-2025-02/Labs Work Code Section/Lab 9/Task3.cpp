#include <iostream>
using namespace std;

class Node 
{
public:
    int data;
    Node* left;
    Node* right;
    int height;

    Node(int val) 
    {
        data = val;
        left = NULL;
        right = NULL;
        height = 1;
    }
};

class AVLTree 
{
public:
    Node* root;

    AVLTree() 
    {
        root = NULL;
    }

    int maxVal(int a, int b) 
    {
        if (a > b) 
            return a;
        return b;
    }

    int height(Node* n) 
    {
        if (n == NULL) 
            return 0;
        return n->height;
    }

    int getBalance(Node* n) 
    {
        if (n == NULL) 
            return 0;
        return height(n->left) - height(n->right);
    }

    Node* rightRotate(Node* y) 
    {
        Node* x = y->left;
        Node* t2 = x->right;

        x->right = y;
        y->left = t2;

        y->height = maxVal(height(y->left), height(y->right)) + 1;
        x->height = maxVal(height(x->left), height(x->right)) + 1;

        return x;
    }

    Node* leftRotate(Node* x) 
    {
        Node* y = x->right;
        Node* t2 = y->left;

        y->left = x;
        x->right = t2;

        x->height = maxVal(height(x->left), height(x->right)) + 1;
        y->height = maxVal(height(y->left), height(y->right)) + 1;

        return y;
    }

    Node* insertNode(Node* node, int val) 
    {
        if (node == NULL)
            return new Node(val);

        if (val < node->data)
            node->left = insertNode(node->left, val);
        else if (val > node->data)
            node->right = insertNode(node->right, val);
        else
            return node;

        node->height = 1 + maxVal(height(node->left), height(node->right));
        int balance = getBalance(node);

        if (balance > 1 && val < node->left->data)
            return rightRotate(node);

        if (balance < -1 && val > node->right->data)
            return leftRotate(node);

        if (balance > 1 && val > node->left->data) 
        {
            node->left = leftRotate(node->left);
            return rightRotate(node);
        }

        if (balance < -1 && val < node->right->data) 
        {
            node->right = rightRotate(node->right);
            return leftRotate(node);
        }

        return node;
    }

    void insert(int val) 
    {
        root = insertNode(root, val);
    }

    void printBalanceFactors(Node* node) 
    {
        if (node == NULL) 
            return;
        printBalanceFactors(node->left);
        cout << "Node " << node->data << " -> Balance Factor: " << getBalance(node) << "\n";
        printBalanceFactors(node->right);
    }

    void inorder(Node* node) 
    {
        if (node == NULL) 
            return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }
};

int main() 
{
    AVLTree tree;
    int choice, val;

    while (true) 
    {
        cout << "\n1. Insert Value\n";
        cout << "2. Show Balance Factors\n";
        cout << "3. Show Height & Balanced Tree\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) 
        {
            cout << "Enter value: ";
            cin >> val;
            tree.insert(val);
            cout << "Inserted " << val << "\n";
        }
        else if (choice == 2) 
        {
            tree.printBalanceFactors(tree.root);
        }
        else if (choice == 3) 
        {
            cout << "Height of tree: " << tree.height(tree.root) << "\n";
            cout << "Inorder: ";
            tree.inorder(tree.root);
            cout << "\n";
        }
        else if (choice == 4) 
        {
            break;
        }
        else 
        {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}