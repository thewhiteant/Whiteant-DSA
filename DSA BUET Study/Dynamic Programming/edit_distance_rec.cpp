#include <iostream>
#include <vector>
using namespace std;

string s1, s2;
vector<vector<int>> dp;

int solve(int i, int j)
{
    if (i == s1.size())
        return s2.size() - j;

    if (j == s2.size())
        return s1.size() - i;

    if (dp[i][j] != -1)
        return dp[i][j];

    if (s1[i] == s2[j])
        return dp[i][j] = solve(i + 1, j + 1);

    int insertOp = 1 + solve(i, j + 1);
    int deleteOp = 1 + solve(i + 1, j);
    int replaceOp = 1 + solve(i + 1, j + 1);

    return dp[i][j] = min(insertOp, min(deleteOp, replaceOp));
}

int main()
{
    cin >> s1 >> s2;

    dp.assign(s1.size(), vector<int>(s2.size(), -1));

    cout << solve(0, 0);

    return 0;
}