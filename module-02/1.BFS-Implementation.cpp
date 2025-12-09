#include <bits/stdc++.h>
using namespace std;

// 5. adj_list and visited array declare with size in said question
vector<vector<int>> adj_list(1001);
vector<bool> visited(1001);

// 7. main kaj bfs function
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

        // oi node ke niye kaj
        cout << par << ' ';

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
    // 1. node and edge input
    int node, edge;
    cin >> node >> edge;

    // 2. adj-list diye graph input
    while (edge--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    // 3. src input
    int src;
    cin >> src;

    // 6. visited false kora
    visited.assign(1000, false);

    // 4. bfs call
    bfs(src);
    return 0;
}