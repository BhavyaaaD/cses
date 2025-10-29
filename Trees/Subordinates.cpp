#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>&tree, int node, int parent, vector<int>&subordinates) {
    
    for(auto child: tree[node]){
        if(child == parent) continue;

        dfs(tree, child, node, subordinates);
        subordinates[node] +=  1+ subordinates[child];
    }
}
int main() {
    int n; cin>>n;
    vector<vector<int>> tree(n+1);

    for(int i =2; i<=n; i++){
        int parent; cin>>parent;
        tree[parent].push_back(i);
        tree[i].push_back(parent);
    }

    vector<int> subordinates(n+1, 0);
    dfs(tree, 1, -1, subordinates);

    for(int i =1; i<=n; i++) {
        cout<<subordinates[i]<<" ";
    }
    cout<<endl;
    return 0;
}