#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& tree, int node, int parent, vector<int>&numNodes, vector<long long>&sum) {
    numNodes[node] = 1;
    sum[node] = 0;

    for(auto child: tree[node]) {
        if(child == parent) continue;
        dfs(tree, child, node, numNodes, sum);

        numNodes[node] += numNodes[child];
        sum[node] += numNodes[child] + sum[child];
    }

}

void computeDistances(vector<vector<int>>& tree, int node, int parent, vector<long long>& sumDistances, vector<int>&numNodes, int n) {

    for(auto child: tree[node]){
        if(child == parent) continue;
        sumDistances[child] = sumDistances[node] - (numNodes[child]) + (n - numNodes[child]);
        computeDistances(tree, child, node, sumDistances, numNodes, n);
    }

}
int main() {
    int n; cin>>n;
    vector<vector<int>> tree(n+1);

    for(int i = 0; i<n-1; i++) {
        int a, b;
        cin>>a>>b;

        tree[a].push_back(b);
        tree[b].push_back(a);
    }

    vector<int> numNodes(n+1);
    vector<long long> sum(n+1), sumDistances(n+1);

    dfs(tree, 1, -1,numNodes, sum);
    sumDistances[1] = sum[1];
    computeDistances(tree, 1, -1, sumDistances, numNodes, n);

    for(int i =1; i<=n; i++){
        cout<<sumDistances[i]<<" ";
    }

    cout<<endl;


    return 0;
}