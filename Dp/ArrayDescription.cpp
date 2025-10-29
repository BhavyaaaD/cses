#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9+7;
int main() {
    int n; cin>>n;
    int m; cin>>m;
    vector<int> arr(n);

    for(int i =0; i<n; i++) {
        cin>>arr[i];
    }

    vector<vector<int>> dp(n, vector<int>(m+1, 0));

    // base case
    if(arr[0] != 0) {
        dp[0][arr[0]] = 1;
    } else{
        for(int x = 1; x<=m; x++) {
            dp[0][x] = 1;
        }
    }
    for(int index = 1; index<n; index++) {
        if(arr[index] == 0) {
            for(int x = 1; x<=m; x++) {
                if(x - 1 >= 1)(dp[index][x] += dp[index - 1][x -1])%= mod;
                (dp[index][x] += dp[index - 1][x])%= mod;
                if(x+1 <= m)(dp[index][x] += dp[index - 1][x + 1])%= mod;
            }

        } else {
            if(arr[index] - 1 >= 1) (dp[index][arr[index]] += dp[index -1][arr[index]  -1])%= mod;
            (dp[index][arr[index]] += dp[index -1][arr[index]])%= mod;
            if(arr[index] + 1 <= m) (dp[index][arr[index]] += dp[index -1][arr[index] + 1])%= mod;

        }

    }

    int count  = 0;
    for(int x = 1; x<=m; x++) {
        count = (count%mod + dp[n-1][x])%mod;
    }

    cout<<count<<endl;
    return 0; 
}