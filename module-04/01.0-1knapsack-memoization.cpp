#include <bits/stdc++.h>
using namespace std;

vector<int> val(105), weight(105);
int dp[1005][1005];

int knapsack(int i, int capacity)
{
    if (i < 0 or capacity <= 0)
        return 0;

    if (dp[i][capacity] != -1)
        return dp[i][capacity];

    if (weight[i] <= capacity)
    {
        // 2 options
        // 1. nile
        // 2. na nile
        int op1 = knapsack(i - 1, capacity - weight[i]) + val[i];
        int op2 = knapsack(i - 1, capacity);
        dp[i][capacity] = max(op1, op2);
        return dp[i][capacity];
    }

    else
    {
        // 1 options
        // na nile
        dp[i][capacity] = knapsack(i - 1, capacity);
        return dp[i][capacity];
    }
}

int main()
{
    int n, mx_weight;
    cin >> n >> mx_weight;

    for (int i = 0; i < n; i++)
        cin >> val[i];

    for (int i = 0; i < n; i++)
        cin >> weight[i];

    memset(dp, -1, sizeof(dp));

    cout << knapsack(n - 1, mx_weight);

    return 0;
}