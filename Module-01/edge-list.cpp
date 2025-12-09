#include <bits/stdc++.h>
using namespace std;
int main()
{
    int node, edge;
    cin >> node >> edge;

    vector<pair<int, int>> edge_list;

    while (edge--)
    {
        int a, b;
        cin >> a >> b;
        edge_list.push_back({a, b});
    }

    for (auto p : edge_list)
        cout << p.first << ' ' << p.second << endl;
    return 0;
}

/*
    step:
        1. node edge input
        2. pair of vector declare
        3. edge pair input
        4. push pair in edge_list
        5. print
*/