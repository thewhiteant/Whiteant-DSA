#include <iostream>
#include <vector>
using namespace std;

const int INF = 1e9;

vector<int> coins;
vector<int> dp;

int solve(int amount)
{
    if (amount == 0)
        return 0;

    if (amount < 0)
        return INF;

    if (dp[amount] != -1)
        return dp[amount];

    int ans = INF;

    for (int coin : coins)
    {
        ans = min(ans, solve(amount - coin) + 1);
    }

    return dp[amount] = ans;
}

int main()
{
    int n, amount;

    cin >> n;

    coins.resize(n);

    for (int i = 0; i < n; i++)
        cin >> coins[i];

    cin >> amount;

    dp.assign(amount + 1, -1);

    int ans = solve(amount);

    if (ans >= INF)
        cout << -1;
    else
        cout << ans;
}