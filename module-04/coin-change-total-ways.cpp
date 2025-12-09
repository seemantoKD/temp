// coin deya thakbe -> value
// amount deya thakbe -> amount
// amount ta koyta wayte coin diye bananu jay seta ber korte hobe

#include <bits/stdc++.h>
using namespace std;

int val[1005];
int dp[1005][1005];

int subset_amount(int i, int amount)
{
    // base case
    if (i < 0)
        return amount == 0;

    if (dp[i][amount] != -1)
        return dp[i][amount];

    if (val[i] <= amount)
    {
        // case 1 : neya psbl
        // 2 options
        // 1. nebo , 2. nebo na
        int op1 = subset_amount(i, amount - val[i]);
        int op2 = subset_amount(i - 1, amount);
        return dp[i][amount] = op1 + op2;
    }

    else
    {
        // case 2 : neya psbl na
        // 1 options
        // nibo na
        return dp[i][amount] = subset_amount(i - 1, amount);
    }
}

int main()
{
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> val[i];

    int amount;
    cin >> amount;

    for (int i = 0; i < n; i++)
        for (int j = 0; j <= amount; j++)
            dp[i][j] = -1;

    cout << subset_amount(n - 1, amount) << endl;

    return 0;
}