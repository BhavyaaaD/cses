#include <bits/stdc++.h>
using namespace std;
int ans = 0;
int dfs(vector<vector<int>>& tree, int node, int parent) {
    int maxi =0, secondMaxi = 0;
    bool isLeaf = true;
    for(auto child: tree[node]) {
        if(child == parent) continue;
        isLeaf = false;
        int dist = 1 + dfs(tree, child, node);

        if(dist > maxi) {
            secondMaxi = maxi;
            maxi = dist;
        } else if(dist > secondMaxi) {
            secondMaxi = dist;
        }

    }
    if(isLeaf) return 0;
    ans = max(ans, maxi + secondMaxi);
    return maxi;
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

    dfs(tree, 1, -1);
    cout<<ans<<endl;


    return 0;
}