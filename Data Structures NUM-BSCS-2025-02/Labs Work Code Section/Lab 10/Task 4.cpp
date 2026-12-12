#include<iostream>
using namespace std;

class Graph
{
    int adj[6][4]={{2,1,5},{0,2},{0,1,3,4},{5,4,2},{3,2},{3,0}};
    int size[6]={3,2,4,3,2,2};
    bool marked[6];

    void visit(int v)
    {
        marked[v]=true;
        cout<<"dfs("<<v<<")"<<endl;

        for(int i=0;i<size[v];i++)
        {
            int w=adj[v][i];

            if(!marked[w])
                visit(w);
            else
                cout<<"check "<<w<<endl;
        }

        cout<<v<<" done"<<endl;
    }

public:
    void DFS(int s)
    {
        if(s<0||s>=6)
        {
            cout<<"Invalid node"<<endl;
            return;
        }

        for(int i=0;i<6;i++)
            marked[i]=false;

        visit(s);
    }

    void show()
    {
        for(int i=0;i<6;i++)
        {
            cout<<i<<": ";

            for(int j=0;j<size[i];j++)
                cout<<adj[i][j]<<" ";

            cout<<endl;
        }
    }
};

int main()
{
    Graph g;
    int choice,s;

    do
    {
        cout<<"\n1. Show\n";
        cout<<"2. DFS\n";
        cout<<"0. Exit\n";
        cout<<"Enter choice: ";

        cin>>choice;

        if(choice==1)
            g.show();
        else if(choice==2)
        {
            cout<<"Enter start node (0-5): ";
            cin>>s;

            g.DFS(s);
        }
        else if(choice!=0)
            cout<<"Invalid choice!"<<endl;

    }while(choice!=0);

    return 0;
}