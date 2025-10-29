#include <bits/stdc++.h>
using namespace std; 


void dfs(vector<vector<int>> & tree, int node, int parent, vector<vector<int>> & ancestors, int l) {
    
    ancestors[node][0] = parent;
    for(int i = 1; i<=l; i++) {
        if(ancestors[node][i-1] == -1) {
            ancestors[node][i] = -1;
        } else{
            ancestors[node][i] = ancestors[ancestors[node][i-1]][i-1];
        }
        
    }

    for(auto child: tree[node]) {
        if(child == parent) continue;
        dfs(tree, child, node, ancestors, l);
    }

}

int findAncestor(vector<vector<int>>& ancestors, int node, int k) {
    if(k == 0 || node == -1) return node;

    for(int i = 19; i>=0 ; i--) {
        if(k >= (1<<i)) {
            return findAncestor(ancestors, ancestors[node][i], k - (1<<i));
        }
    }
    return -1;
}
int main() {
    int n, q;
    cin>>n>>q;

    vector<vector<int>> tree(n+1);
    for(int i =2; i<= n; i++) {
        int parent; cin>>parent;

        tree[i].push_back(parent);
        tree[parent].push_back(i);
    }

    int l = ceil(log2(n));
    vector<vector<int>> ancestors(n+1, vector<int>(l+1, -1));


    dfs(tree, 1, -1, ancestors, l);


    while(q--) {
        int node, k; 
        cin>>node>>k;
        cout<<findAncestor(ancestors, node, k)<<endl;
    }


    return 0;
}