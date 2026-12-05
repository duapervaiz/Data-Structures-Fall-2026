#include <iostream>
using namespace std;

class Node 
{
public:
    int id;
    int qty;
    Node* left;
    Node* right;

    Node(int i,int q) 
    {
        id=i;
        qty=q;
        left=NULL;
        right=NULL;
    }
};

class Inventory 
{
public:
    Node* root;
    Node* best;   

    Inventory()
    {
        root=NULL;
        best=NULL;
    }

    void insert(int id,int qty) 
    {
        Node* newNode=new Node(id,qty);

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
            if(id<curr->id)
                curr=curr->left;
            else
                curr=curr->right;
        }

        if(id<par->id)
            par->left=newNode;
        else
            par->right=newNode;
    }

    Node* search(int id) 
    {
        Node* curr=root;
        while(curr!=NULL) 
        {
            if(id==curr->id)
                return curr;
            else if(id<curr->id)
                curr=curr->left;
            else
                curr=curr->right;
        }
        return NULL;
    }

    void update(int id,int newQty) 
    {
        Node* p=search(id);
        
        if(p==NULL)
            cout<<"Product not found\n";
        else
            p->qty=newQty;
    }

    void findMax(Node* n) 
    {
        if(n==NULL) 
            return;

        if(best==NULL||n->qty>best->qty)
            best=n;

        findMax(n->left);
        findMax(n->right);
    }

    void showMax() 
    {
        best=NULL;
        findMax(root);
        cout<<"Highest stock: ID "<<best->id<<", qty "<<best->qty<<endl;
    }
};

int main() 
{
    Inventory inv;
    inv.insert(105, 40);
    inv.insert(102, 15);
    inv.insert(110, 75);
    inv.insert(101, 5);

    Node* p = inv.search(110);

    if(p!=NULL)
        cout<<"ID "<<p->id<<" qty "<<p->qty<<endl;

    inv.update(102, 200);
    inv.showMax();
    return 0;
}