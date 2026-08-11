#include <iostream>
#include <vector>
using namespace std;

int main()
{
    string s1, s2;
    cin >> s1 >> s2;

    int n = s1.size();
    int m = s2.size();

    vector<vector<int>> dp(n + 1, vector<int>(m + 1));

    // Base cases
    for (int i = 0; i <= n; i++)
        dp[i][m] = n - i;


    for (int j = 0; j <= m; j++)
        dp[n][j] = m - j;
    

        
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = m - 1; j >= 0; j--)
        {
            if (s1[i] == s2[j])
            {
                dp[i][j] = dp[i + 1][j + 1];
            }
            else
            {
                dp[i][j] = 1 + min(dp[i][j + 1],
                                   min(dp[i + 1][j],
                                       dp[i + 1][j + 1]));
            }
        }
    }

    cout << dp[0][0];

    return 0;
}