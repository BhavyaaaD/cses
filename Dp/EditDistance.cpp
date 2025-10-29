#include <bits/stdc++.h>
using namespace std; 

int helper(string s, string t, int i, int j, vector<vector<int>>& dp) {
    if(i <0 && j<0) return 0;
    if(i < 0 ) {
        return (j +1);
    }
    if(j<0) {
        return (i +1);
    }
    if(dp[i][j] != -1) return dp[i][j];
    
    
    int minWays = 1e9;
    if(s[i] == t[j]) {
        return dp[i][j] = helper(s, t, i -1, j-1, dp);

    } else{
        minWays = min(minWays, 1 + helper(s, t, i, j - 1, dp));
        minWays = min(minWays, 1 + helper(s, t, i - 1, j, dp));
        minWays = min(minWays, 1 + helper(s, t, i - 1, j - 1, dp));

    }

    return dp[i][j] = minWays;
}
int main() {
    string s, t;
    cin>>s>>t;

    int n = s.size(), m = t.size();
    vector<vector<int>> dp(n+1, vector<int>(m+1, 1e9));
    

    for(int i = 0; i<=n; i++) {
        dp[i][0] = i;
    }

    for(int j = 0; j<=m; j++) {
        dp[0][j] = j;
    }


    for(int i = 1; i<=n; i++) {
        for(int j = 1; j<=m; j++) {
            if(s[i-1] == t[j-1]) {
                dp[i][j] = dp[i-1][j-1];
            } else {
                dp[i][j] = min(dp[i][j], 1 + dp[i - 1][j - 1]); 
                dp[i][j] = min(dp[i][j],  1 + dp[i - 1][j]);
                dp[i][j] = min(dp[i][j], 1 + dp[i][j-1]);
                
            }
        }
    }

    cout<<dp[n][m]<<endl;
    return 0;
}