// path printing er jonno parent track rakhlei hoye jay

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj_list(105);
vector<bool> visited;
vector<int> level(105);
vector<int> parent(105);

void bfs(int src)
{
    queue<int> q;
    q.push(src);
    visited[src] = true;
    level[src] = 0;
    // parent[src] = -1;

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
                parent[child] = par;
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
    parent.assign(105, -1);

    bfs(src);

    // path printing
    int node1 = dst;

    vector<int> path;

    while (node1 != -1)
    {
        // cout<<node1<<' ';
        path.push_back(node1);
        node1 = parent[node1];
    }

    reverse(path.begin(), path.end());
    for (auto val : path)
        cout << val << ' ';
    cout << endl;
    return 0;
}