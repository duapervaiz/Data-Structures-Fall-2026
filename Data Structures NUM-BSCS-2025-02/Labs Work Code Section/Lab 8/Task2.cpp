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

Node* root=NULL;

void insert(int val) 
{
    Node* newNode=new Node(val);

    if(root==NULL) 
    {
        root=newNode;
        return;
    }

    Node* curr=root;
    Node* par=NULL;

    while(curr!=NULL) 
    {
        par=curr;
        if(val<curr->data)
            curr=curr->left;
        else
            curr=curr->right;
    }

    if(val<par->data)
        par->left=newNode;
    else
        par->right=newNode;
}

bool search(int key) 
{
    Node* curr=root;

    while(curr!=NULL) 
    {
        if(key==curr->data)
            return true;
        else if(key<curr->data)
            curr=curr->left;
        else
            curr=curr->right;
    }
    return false;
}

void inorder(Node* n) 
{
    if(n==NULL) 
        return;

    inorder(n->left);
    cout<<n->data<<" ";
    inorder(n->right);
}

int main() 
{
    insert(15);
    insert(8);
    insert(24);
    insert(5);
    insert(11);

    cout<<"Tree: ";
    inorder(root);

    int key;
    cout<<"\nInsert Value: ";
    cin>>key;

    if(search(key)) 
    {
        cout<<"Value already exists.\n";
    } 
    else 
    {
        insert(key);
        cout<<"Value inserted successfully.\n";
    }

    cout<<"New tree: ";
    inorder(root);

    cout<<endl;
    return 0;
}