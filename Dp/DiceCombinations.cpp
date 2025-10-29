#include <bits/stdc++.h>
using namespace std;

int mod = 1e9+7;
int main() {
    int n;
    cin>>n;

    vector<int> dp(n+1, 0);
    dp[0] = 1;
    for(int sum = 1; sum <= n; sum++){
        for(int i =1; i<=6; i++){
            if(sum - i>=0){
                dp[sum] = (dp[sum]%mod + dp[sum-i]%mod)%mod;
            }
        }
    }

    cout<<(dp[n]%mod)<<endl;
    return 0;
}