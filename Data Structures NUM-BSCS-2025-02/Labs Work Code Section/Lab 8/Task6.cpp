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
int count=0;

void insert(int val) 
{
    Node* newNode=new Node(val);
    
    if(root ==NULL) 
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

void countInRange(Node* node,int a,int b) 
{
    if(node==NULL) 
        return;

    if(node->data>=a&&node->data<=b)
        count++;

    countInRange(node->left,a,b);
    countInRange(node->right,a,b);
}

int main() 
{
    insert(10);
    insert(5);
    insert(50);
    insert(1);
    insert(40);
    insert(100);

    countInRange(root,5,45);
    cout<<"Count: "<<count<<endl;
    return 0;
}