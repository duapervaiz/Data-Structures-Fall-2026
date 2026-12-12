#include<iostream>
using namespace std;

class Graph
{
    int V;
    int adj[8][8];
public:
    Graph(int vertices)
    {
        V = vertices;
        for(int i = 0; i < V; i++)
        {
            for(int j = 0; j < V; j++)
                adj[i][j] = 0;
        }
    }
    void addEdge(int u, int v)
    {
        if(u < 0 || u >= V || v < 0 || v >= V)
        {
            cout << "Invalid vertex" << endl;
            return;
        }
        adj[u][v] = 1;
    }
    void BFS(int s)
    {
        if(s < 0 || s >= V)
        {
            cout << "Invalid vertex" << endl;
            return;
        }
        bool visited[8] = {false};
        int queue[8];
        int front = 0, rear = 0;

        visited[s] = true;
        queue[rear++] = s;

        cout << "BFS from " << s << ": ";
        while(front < rear)
        {
            int curr = queue[front++];
            cout << curr << " ";

            for(int i = 0; i < V; i++)
            {
                if(adj[curr][i] == 1 && !visited[i])
                {
                    visited[i] = true;
                    queue[rear++] = i;
                }
            }
        }
        cout << endl;
    }
    void show()
    {
        for(int i = 0; i < V; i++)
        {
            cout << "Vertex " << i << ": ";
            for(int j = 0; j < V; j++)
            {
                if(adj[i][j] == 1)
                    cout << "-> " << j;
            }
            cout << endl;
        }
    }
};

int main()
{
    Graph g(8);
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(2, 6);
    g.addEdge(3, 7);
    g.addEdge(4, 7);
    g.addEdge(5, 0);
    g.addEdge(6, 7);
    g.addEdge(7, 0);

    int choice, u, v;
    do
    {
        cout << "\n1. Add Edge\n2. BFS\n3. Show Graph\n0. Exit\nEnter choice: ";
        cin >> choice;
        if(choice == 1)
        {
            cout << "Enter two vertices (0-7): ";
            cin >> u >> v;
            g.addEdge(u, v);
        }
        else if(choice == 2)
        {
            cout << "Enter source (0-7): ";
            cin >> u;
            g.BFS(u);
        }
        else if(choice == 3)
        {
            g.show();
        }
        else if(choice != 0)
        {
            cout << "Invalid choice!" << endl;
        }
    } while(choice != 0);

    return 0;
}