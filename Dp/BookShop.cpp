#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x;
    cin>>n>>x;

    vector<int> prices(n), pages(n);
    for(int i = 0; i<n; i++) {
        cin>>prices[i];
    }

    for(int i = 0; i<n; i++) {
        cin>>pages[i];
    }
    vector<vector<int>> dp(n+1, vector<int>(x+1, 0));

    //base case
    for(int w = 0; w<=x; w++){
        dp[n][w] = 0;
    }

    for(int index = n-1; index>=0 ; index--) {
        for(int w = x; w>=0; w-- ){
            dp[index][w] = max(dp[index][w], dp[index+1][w]);
            if(w - prices[index] >= 0){
                dp[index][w] = max(dp[index][w], pages[index]+ dp[index+1][w - prices[index]]);
            }
        }
    }

    cout<<dp[0][x]<<endl;

    return 0;
}