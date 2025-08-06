#include <bits/stdc++.h>
using namespace std;

class solution
{
public:
    vector<int> graph(int v, vector<int> adj[])
    {
        vector<int> vis(v, 0);
        vis[0] = 1;
        queue<int> q;
        q.push(0);
        vector<int> bfs;

        while (!q.empty())
        {
            int node = q.front();
            q.pop();
            bfs.push_back(node);

            for (auto it : adj[node])
            {
                if (!vis[it])
                {
                    vis[it] = 1;
                    q.push(it);
                }
            }
        }
        return bfs;
    }
};

int main()
{
    int v,e;
    cout << "Enter the number of edges and vertecs: ";
    cin >> v >> e;

    vector<int> adj[v];

    cout << "Enter the edges (u, v):" << endl;
    for (int i = 0; i < e; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    solution obj;
    vector<int> bfsTraversal = obj.graph(v, adj);

    cout << "BFS Traversal starting from node 0:" << endl;
    for (auto node : bfsTraversal)
    {
        cout << node << " ";
    }
    cout << endl;

    return 0;
}

