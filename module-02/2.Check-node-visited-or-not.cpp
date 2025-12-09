// problem: src theke destination a jete parbe ki na?

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj_list(105);
vector<bool> visited(105);

void bfs(int src)
{
    queue<int> q;
    q.push(src);
    visited[src] = true;

    while (!q.empty())
    {
        // ber kore ana
        int par = q.front();
        q.pop();

        // oi nod ke niye kaj
        visited[par] = true;

        // children push
        for (int child : adj_list[par])
        {
            if (!visited[child])
            {
                q.push(child);
                visited[child] = true;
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

    visited.assign(105, false);

    int src, dst;
    cin >> src >> dst;
    bfs(src);

    if (visited[dst])
        cout << "YES\n";
    else
        cout << "NO\n";
    return 0;
}