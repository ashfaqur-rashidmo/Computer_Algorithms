/* #include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    void DFS(int node, vector<int> adj[], int vis[], vector<int>& lists) {
        vis[node] = 1;
        lists.push_back(node);
        for (auto it : adj[node]) {
            if (!vis[it]) {
                DFS(it, adj, vis, lists);
            }
        }
    }

public:
    vector<int> DFSGRAPH(int v, vector<int> adj[]) {
        int vis[v] = {0};
        int start = 0;
        vector<int> lists;
        DFS(start, adj, vis, lists);
        return lists;
    }
};

int main() {
    int V, E;
    cout << "Enter the number of vertices: ";
    cin >> V;
    cout << "Enter the number of edges: ";
    cin >> E;

    vector<int> adj[V];

    cout << "Enter the edges (u v):" << endl;
    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    Solution obj;
    vector<int> result = obj.DFSGRAPH(V, adj);

    cout << "DFS Traversal: ";
    for (int node : result) {
        cout << node << " ";
    }
    cout << endl;

    return 0;
}*/
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    void DFS(int node, vector<int> adj[], int vis[], vector<int>& lists) {
        vis[node] = 1;
        lists.push_back(node);
        for (auto it : adj[node]) {
            if (!vis[it]) {
                DFS(it, adj, vis, lists);
            }
        }
    }

public:
    vector<int> DFSGRAPH(int v, vector<int> adj[]) {
        int vis[v] = {0};
        int start = 0;
        vector<int> lists;
        DFS(start, adj, vis, lists);
        return lists;
    }
};

int main() {
    int E;
    cout << "Enter the number of edges: ";
    cin >> E;

    map<string, int> stringToIndex;
    map<int, string> indexToString;
    int index = 0;

    vector<int> adj[100];

    cout << "Enter the edges (u v):" << endl;
    for (int i = 0; i < E; i++) {
        string u, v;
        cin >> u >> v;


        if (stringToIndex.find(u) == stringToIndex.end()) {
            stringToIndex[u] = index;
            indexToString[index] = u;
            index++;
        }
        if (stringToIndex.find(v) == stringToIndex.end()) {
            stringToIndex[v] = index;
            indexToString[index] = v;
            index++;
        }

        adj[stringToIndex[u]].push_back(stringToIndex[v]);
        adj[stringToIndex[v]].push_back(stringToIndex[u]);
    }

    int V = index;
    Solution obj;
    vector<int> result = obj.DFSGRAPH(V, adj);

    cout << "DFS Traversal: ";
    for (int node : result) {
        cout << indexToString[node] << " ";
    }
    cout << endl;

    return 0;
}

