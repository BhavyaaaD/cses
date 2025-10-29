#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;

    vector<int> dp(n+1, 1e9);

    // base case
    dp[0] = 0;

    for(int val = 1; val <= n; val++) {
        int num = val;
        while(num > 0) {
            int x = num%10;
            if(x != 0) dp[val] = min(dp[val], 1 + dp[val - x]);
            num = num/10;
        }
    }
    cout<<dp[n]<<endl;
    return 0;
}