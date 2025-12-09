#include <bits/stdc++.h>
using namespace std;
int main()
{
    int node, edge;
    cin >> node >> edge;

    // vector<int> adj_list[node];

    // using vector
    vector<vector<int>> adj_list(node);

    while (edge--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    for (int i = 0; i < node; i++)
    {
        cout << i << "->";
        for (auto val : adj_list[i])
            cout << val << " ";
        cout << endl;
    }

    return 0;
}

/*
    step:
        1. node edge input
        2. vector<vector<int>> adj_list(node); declare
        3. edge pair input and push b and a
        4. print adj_list
*/