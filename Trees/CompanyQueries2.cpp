#include <bits/stdc++.h>
using namespace std; 


int findLCA(vector<vector<int>> & tree, int u, int v, int node, int parent) {
    if(node == u || node == v) {
        return node;
    }
    int nodeUFound = 0, nodeVFound = 0, lcaFound = 0;
    for(auto child: tree[node]) {
        if(child == parent) continue;

        int x = findLCA(tree, u, v, child, node);
        if(x == u) nodeUFound = x;
        else if(x == v) nodeVFound = x;
        else if(x != 0) {
            lcaFound = x;

        }
    }


    if(nodeUFound && nodeVFound) {
        return node;
    }

    if(nodeUFound) {
        return nodeUFound;
    }

    if(nodeVFound) {
        return nodeVFound;
    }

    return lcaFound;
    
}
int main() {
    int n, q; cin>>n>>q;

    vector<vector<int>> tree(n+1);
    for(int i = 2; i<=n; i++) {
        int p; cin>>p;

        tree[p].push_back(i);
        tree[i].push_back(p);
    }

    while(q--) {
        int u, v; cin>>u>>v;
        cout<<findLCA(tree, u, v, 1, -1)<<endl;
    }

    return 0;
}