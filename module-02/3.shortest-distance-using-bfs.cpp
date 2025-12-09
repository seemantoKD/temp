// graph er destination node er 0 based level e holo tar shortest path

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj_list(105);
vector<bool> visited;
vector<int> level(105);

void bfs(int src)
{
    queue<int> q;
    q.push(src);
    visited[src] = true;
    level[src] = 0;

    while (!q.empty())
    {
        // ber kore ana
        int par = q.front();
        q.pop();

        // oi node ke niye kaj
        visited[par] = true;

        // children push
        for (int child : adj_list[par])
        {
            if (!visited[child])
            {
                q.push(child);
                visited[child] = true;
                level[child] = level[par] + 1;
            }
        }
    }
}

int main()
{
    int node, edge;
    cin >> node >> edge;

    while (edge--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    int src, dst;
    cin >> src >> dst;

    visited.assign(105, false);
    level.assign(105, -1);

    bfs(src);

    cout << level[dst] << endl;
    return 0;
}