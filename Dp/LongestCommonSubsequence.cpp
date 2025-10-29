#include <bits/stdc++.h>
using namespace std; 

int main() {
    int n, m;
    cin>>n>>m;

    vector<int> arr1(n), arr2(m);
    for(int i = 0; i<n; i++) {
        cin>>arr1[i];
    }

    for(int i =0; i<m; i++) {
        cin>>arr2[i];
    }

    vector<vector<int>> dp(n +1, vector<int>(m+1, 0));


    for(int i =1; i<=n; i++) {
        for(int j = 1; j<=m; j++) {
            if (arr1[i - 1] == arr2[j - 1]) {
                dp[i][j] = 1 + dp[i-1][j - 1];
            } else {
                dp[i][j] = max(dp[i][j-1], dp[i-1][j]);

            }
        }
    }

    int i = n, j = m;
    vector<int> ans;
    while(i >0 && j > 0) {
        if(arr1[i-1] == arr2[j-1]) {
            ans.push_back(arr1[i-1]);
            i--;
            j--;
        }
        else if(dp[i-1][j] > dp[i][j-1] ) {
            i--;
        } else if(dp[i-1][j] <= dp[i][j-1]){
            j--;

        }

    }

    reverse(ans.begin(), ans.end());
    cout<<dp[n][m]<<endl;
    for(int i = 0; i< (int)ans.size(); i++) {
        cout<<ans[i]<<" ";

    }
    cout<<endl;

    return 0;

}