#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9+7;
int main() {
    int n, x;
    cin>>n>>x;

    vector<int> coins(n), dp(x+1, 0);

    for(int i = 0; i<n; i++){
        cin>>coins[i];
    }
    dp[0] = 1;
    for(auto c: coins) {
        for(int sum =1 ; sum<=x; sum++) {
            if(sum - c< 0) continue;
           (dp[sum] += dp[sum - c]) %= MOD;
        }
    }
    cout<<dp[x]<<endl;
    return 0;
}