#include<iostream>
#include<vector>
using namespace std;

void addEdge(vector<int> adj[], int u, int v)
{
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void printGraph(vector<int> adj[], int V)
{
    for(int v=0;v<V;++v)
    {
        cout<<"\nAdjacency list of vertex "<<v<<"\nhead ";
        for(auto x : adj[v])
            cout<<"-> "<<x;
        cout<<endl;
    }
}

int main()
{
    const int V=5;
    vector<int> adj[V];
    addEdge(adj,0,1);
    addEdge(adj,0,4);
    addEdge(adj,1,2);
    addEdge(adj,1,3);
    addEdge(adj,1,4);
    addEdge(adj,2,3);
    addEdge(adj,3,4);
    int choice,u,v;
    do
    {
        cout<<"\n1. Add Edge\n2. Show Graph\n0. Exit\nEnter choice: ";
        cin>>choice;
        if(choice==1)
        {
            cout<<"Enter two vertices (0-4): ";
            cin>>u>>v;
            if(u<0||u>=V||v<0||v>=V)
                cout<<"Invalid vertex"<<endl;
            else
                addEdge(adj,u,v);
        }
        else if(choice==2)
            printGraph(adj,V);
        else if(choice!=0)
            cout<<"Invalid choice!"<<endl;
    }while(choice!=0);
    return 0;
}