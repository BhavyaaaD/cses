#include <bits/stdc++.h>
using namespace std;

int MOD = 1e9+7;
int main(){ 
    int n, x;
    cin>>n>>x;

    vector<int> coins(n);
    for(int i =0; i<n; i++){
        cin>>coins[i];
    }

    vector<int> dp(x+1, 1e9);
    dp[0] = 0;

    for(int sum = 1; sum<=x; sum++) {
        for(auto c: coins) {
            if(sum - c <0) continue;
            dp[sum] = min(dp[sum], (1 + dp[sum - c]));
        }
    }

    if(dp[x] == 1e9) {
        cout<<-1<<endl;
        
    } else{
        cout<<dp[x]<<endl;
    }
    return 0;
}