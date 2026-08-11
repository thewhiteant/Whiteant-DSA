#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> dp;

int knapsack(int n, int W, vector<int>& weight, vector<int>& value)
{
    // Base case
    if (n == 0 || W == 0)
        return 0;

    // Already computed
    if (dp[n][W] != -1)
        return dp[n][W];

    // Current item cannot be taken
    if (weight[n - 1] > W)
    {
        return dp[n][W] = knapsack(n - 1, W, weight, value);
    }

    // Take or Don't Take
    return dp[n][W] = max(
        value[n - 1] + knapsack(n - 1, W - weight[n - 1], weight, value),
        knapsack(n - 1, W, weight, value)
    );
}

int main()
{
    int n = 4;
    int W = 7;

    vector<int> weight = {1, 3, 4, 5};
    vector<int> value  = {1, 4, 5, 7};

    dp.assign(n + 1, vector<int>(W + 1, -1));

    cout << "Maximum Value = "
         << knapsack(n, W, weight, value) << endl;

    return 0;
}