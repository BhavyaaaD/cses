#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int N = 1e6 + 7;
int main()
{
    vector<vector<long long>> dp(N + 1, vector<long long>(2, 0));

    // base case
    dp[1][0] = 1, dp[1][1] = 1;
    for (int h = 2; h <= N; h++)
    {
        (dp[h][0] += dp[h - 1][1] + 4 * dp[h - 1][0]) %= MOD;
        (dp[h][1] += 2 * dp[h - 1][1] + dp[h - 1][0]) %= MOD;
    }

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        cout << (dp[n][0] % MOD + dp[n][1] % MOD) % MOD << endl;
    }
    return 0;
}