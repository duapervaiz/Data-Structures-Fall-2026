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
int arr[100];
int n=0;

void insert(int val) 
{
    Node* newNode=new Node(val);
    
    if(root==NULL) {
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

void inorder(Node* node) 
{
    if(node==NULL) 
        return;
    inorder(node->left);
    arr[n]=node->data;
    n++;
    inorder(node->right);
}

int main() 
{
    insert(20);
    insert(8);
    insert(22);
    insert(4);
    insert(12);
    insert(10);
    insert(14);

    inorder(root);   

    float median;
    if(n % 2==1)
        median=arr[n/ 2];
    else
        median=(arr[n/2-1]+arr[n/2])/ 2.0;

    cout<<"Nodes: "<<n<<endl;
    cout<<"Median: "<<median<<endl;
    
    return 0;
}