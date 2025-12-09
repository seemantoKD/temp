#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
using ll = long long int;

vector<vector<int>> adj_list(105);
vector<bool> visited(105);

void dfs(int src)
{
    // cout<<src<<' ';
    visited[src] = true;

    for (int child : adj_list[src])
        if (!visited[child])
            dfs(child);
}

void seemanto()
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

    // int src,dst;
    // cin>>src>>dst;

    // dfs(src);

    int count = 0;
    for (int i = 0; i < node; i++)
    {
        if (!visited[i])
        {
            count++;
            dfs(i);
        }
    }
    cout << count << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin>>t;

    while (t--)
        seemanto();
    return 0;
}