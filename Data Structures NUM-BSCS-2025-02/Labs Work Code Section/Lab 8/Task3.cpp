#include <iostream>
using namespace std;

class Node 
{
public:
    int data;
    Node* left;
    Node* right;

    Node(int d) 
    {
        data=d;
        left=NULL;
        right=NULL;
    }
};

int arr[100];
int n=0;

void inorder(Node* root) 
{
    if(root==NULL) 
        return;

    inorder(root->left);
    arr[n]=root->data;
    n++;
    inorder(root->right);
}

bool isBST(Node* root) 
{
    n=0;
    inorder(root);
    for(int i=1;i<n;i++) 
    {
        if(arr[i]<=arr[i-1])
            return false;
    }
    return true;
}

int main() 
{
    Node* root=new Node(10);
    root->left=new Node(5);
    root->right=new Node(20);
    root->right->left=new Node(25);
    root->right->right=new Node(30);

    if(isBST(root))
        cout<<"BST.\n";
    else
        cout<<"Not BST.\n";
    return 0;
}