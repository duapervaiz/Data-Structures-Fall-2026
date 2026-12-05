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
    cout<<n->data<< " ";
    inorder(n->right);
}

void preorder(Node* n) 
{
    if(n==NULL) 
        return;

    cout<<n->data<<" ";
    preorder(n->left);
    preorder(n->right);
}

void postorder(Node* n) 
{
    if(n==NULL) 
        return;

    postorder(n->left);
    postorder(n->right);
    cout<<n->data<<" ";
}

Node* deleteNode(Node* n,int val) 
{
    if(n==NULL) 
        return NULL;

    if(val<n->data) 
    {
        n->left=deleteNode(n->left,val);
    }
    else if(val>n->data) 
    {
        n->right=deleteNode(n->right,val);
    }
    else 
    {
        if(n->left==NULL) 
            return n->right;
        if(n->right==NULL) 
            return n->left;

        Node* succ=n->right;

        while(succ->left!=NULL)
            succ=succ->left;
        n->data=succ->data;
        n->right=deleteNode(n->right,succ->data);
    }

    return n;
}

int main() 
{
    insert(50);
    insert(30);
    insert(70);
    insert(20);
    insert(40);
    insert(60);
    insert(80);

    cout<<"Inorder: ";
    inorder(root);

    cout<<"\nPreorder: ";
    preorder(root);

    cout<<"\nPostorder: ";
    postorder(root);

    if(search(40)) 
        cout<<"\n40 found";
    if(!search(99)) 
        cout<<"\n99 not found";

    root=deleteNode(root,20);
    root=deleteNode(root,30);
    root=deleteNode(root,50);

    cout<<"\nAfter deletion: ";
    inorder(root);
    cout<<endl;
    return 0;
}