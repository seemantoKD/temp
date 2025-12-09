#include <bits/stdc++.h>
using namespace std;
int main()
{
    // node edge input
    int node, edge;
    cin >> node >> edge;

    // 2d array declare
    int adj_mat[node][node];

    // sokol element 0 set kora
    memset(adj_mat, 0, sizeof(adj_mat));

    // diagonal borabor value 1 set
    for (int i = 0; i < node; i++)
    {
        for (int j = 0; j < node; j++)
            if (i == j)
                adj_mat[i][j] = 1;
    }

    // edge input and set 1
    while (edge--)
    {
        int a, b;
        cin >> a >> b;
        adj_mat[a][b] = 1;
        adj_mat[b][a] = 1;
    }

    // 2d array print
    for (int i = 0; i < node; i++)
    {
        for (int j = 0; j < node; j++)
        {
            cout << adj_mat[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}

/*
    step:
        1. node edge neya
        2. 2d array declare
        3. memset diye sokol element 0 set kora
        4. edge pair input
        5. 2d array print
*/