#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& tree, int node, int parent, vector<vector<int>>& dp){
    bool isLeafNode = true;
    for(auto child: tree[node]) {
        if(child == parent) continue;
        isLeafNode = false;
        dfs(tree, child, node, dp);

    }

    if(isLeafNode) return;

    vector<int> prefix, suffix;
    for(auto child: tree[node]) {
        if(child == parent) continue;
        prefix.push_back(max(dp[child][0], dp[child][1]));
        suffix.push_back(max(dp[child][0], dp[child][1]));
    }

    int size = prefix.size();
    for(int i = 1; i<size; i++) {
        prefix[i]+=prefix[i-1];
    }

    for(int i = size -2; i>=0; i--) {
        suffix[i]+= suffix[i+1];
    }

    dp[node][0] = prefix[size - 1];

    int childIndex = 0; 
    for(auto child: tree[node]) {
        if(child == parent) continue;
        int leftSum = childIndex == 0 ? 0 : prefix[childIndex-1];
        int rightSum = childIndex == size - 1? 0: suffix[childIndex+1];
        dp[node][1] = max(dp[node][1], 1 + dp[child][0] + rightSum + leftSum);
        childIndex++;
    }


    
}
int main() {
    int n; cin>>n;
    vector<vector<int>> tree(n+1);

    for(int i =0; i<n-1; i++) {
        int a, b;
        cin>>a>>b;

        tree[a].push_back(b);
        tree[b].push_back(a);
    }
    vector<vector<int>> dp(n+1, vector<int>(2, 0));
    dfs(tree, 1, -1, dp);

    cout<<max(dp[1][0], dp[1][1])<<endl;
    return 0;
}