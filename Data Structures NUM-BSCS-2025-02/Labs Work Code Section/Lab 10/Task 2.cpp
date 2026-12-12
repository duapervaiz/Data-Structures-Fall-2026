
#include<iostream>
using namespace std;

template<class T>
class Node
{
public:
    T data;
    Node<T>* next;
    Node<T>* prev;
};

template<class T>
class Graph
{
    T vertex[20];
    Node<T>* head[20];
    int total;

    int find(T value)
    {
        for(int i=0;i<total;i++)
        {
            if(vertex[i]==value)
                return i;
        }
        return -1;
    }

    void insert(int i,T value)
    {
        Node<T>* n=new Node<T>;
        n->data=value;
        n->next=NULL;
        n->prev=NULL;

        if(head[i]==NULL)
        {
            head[i]=n;
            return;
        }

        Node<T>* temp=head[i];

        while(temp->next!=NULL)
            temp=temp->next;

        temp->next=n;
        n->prev=temp;
    }

public:
    Graph()
    {
        total=0;

        for(int i=0;i<20;i++)
            head[i]=NULL;
    }

    void addVertex(T value)
    {
        if(total>=20||find(value)!=-1)
        {
            cout<<"Vertex not added"<<endl;
            return;
        }

        vertex[total++]=value;
    }

    void addEdge(T u,T v)
    {
        int i=find(u);
        int j=find(v);

        if(i==-1||j==-1)
        {
            cout<<"Vertex not found"<<endl;
            return;
        }

        Node<T>* temp=head[i];

        while(temp!=NULL)
        {
            if(temp->data==v)
            {
                cout<<"Edge already exists"<<endl;
                return;
            }
            temp=temp->next;
        }

        insert(i,v);
        insert(j,u);
    }

    void show()
    {
        for(int i=0;i<total;i++)
        {
            cout<<"Vertex "<<vertex[i]<<": ";

            Node<T>* temp=head[i];

            while(temp!=NULL)
            {
                cout<<"-> "<<temp->data;
                temp=temp->next;
            }

            cout<<endl;
        }
    }
};

int main()
{
    Graph<int> g;

    g.addVertex(10);
    g.addVertex(20);
    g.addVertex(30);
    g.addVertex(40);
    g.addVertex(50);

    g.addEdge(10,20);
    g.addEdge(10,30);
    g.addEdge(20,40);
    g.addEdge(30,50);

    int choice,u,v;

    do
    {
        cout<<"\n1. Add Vertex\n";
        cout<<"2. Add Edge\n";
        cout<<"3. Show Graph\n";
        cout<<"0. Exit\n";
        cout<<"Enter choice: ";

        cin>>choice;

        if(choice==1)
        {
            cout<<"Enter vertex: ";
            cin>>u;

            g.addVertex(u);
        }
        else if(choice==2)
        {
            cout<<"Enter two vertices: ";
            cin>>u>>v;

            g.addEdge(u,v);
        }
        else if(choice==3)
        {
            g.show();
        }
        else if(choice!=0)
        {
            cout<<"Invalid choice!"<<endl;
        }

    }while(choice!=0);

    return 0;
}
