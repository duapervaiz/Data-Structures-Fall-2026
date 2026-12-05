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

    void findKthSmallest(Node* node, int k, int& count, int& result) 
    {
        if (node == NULL || count >= k)
            return;

        findKthSmallest(node->left, k, count, result);
        count++;
        if (count == k) 
        {
            result = node->data;
            return;
        }
        findKthSmallest(node->right, k, count, result);
    }

    void findKthLargest(Node* node, int k, int& count, int& result) 
    {
        if (node == NULL || count >= k)
            return;

        findKthLargest(node->right, k, count, result);
        count++;
        if (count == k) 
        {
            result = node->data;
            return;
        }
        findKthLargest(node->left, k, count, result);
    }

    void printSideHeights() 
    {
        if (root == NULL) 
        {
            cout << "Tree is empty\n";
            return;
        }
        cout << "Left side height from root: " << height(root->left) << "\n";
        cout << "Right side height from root: " << height(root->right) << "\n";
    }
};

int main() 
{
    AVLTree tree;
    int choice, val, k;

    while (true) 
    {
        cout << "\n1. Insert Value\n";
        cout << "2. Find Kth Smallest\n";
        cout << "3. Find Kth Largest\n";
        cout << "4. Print Left & Right Height from Root\n";
        cout << "5. Exit\n";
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
            cout << "Enter k: ";
            cin >> k;
            int count = 0, result = -1;
            tree.findKthSmallest(tree.root, k, count, result);
            if (result != -1)
                cout << k << "th smallest key: " << result << "\n";
            else
                cout << "Invalid k\n";
        }
        else if (choice == 3) 
        {
            cout << "Enter k: ";
            cin >> k;
            int count = 0, result = -1;
            tree.findKthLargest(tree.root, k, count, result);
            if (result != -1)
                cout << k << "th largest key: " << result << "\n";
            else
                cout << "Invalid k\n";
        }
        else if (choice == 4) 
        {
            tree.printSideHeights();
        }
        else if (choice == 5) 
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