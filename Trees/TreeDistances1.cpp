#include <bits/stdc++.h>
using namespace std;

void computeDistance(vector<vector<int>>&tree, int node, int parent, vector<vector<int>>& dp, vector<int>&distance, vector<int>&height){
    if(parent != -1) {
        distance[node] = max(height[node], 1 + dp[parent][node]);
    } else{
        distance[node] = height[node];
    }

    for(auto child: tree[node]) {
        if(child == parent) continue;
        computeDistance(tree, child, node, dp, distance, height);
    }
}

void computeDistances(vector<vector<int>>&tree, int node, int parent, int partialAns, vector<int>& height, vector<int>&distance){

    vector<int> prefixMax, suffixMax;
    for(auto child: tree[node]) {
        if(child == parent) continue;
        prefixMax.push_back(height[child]);
        suffixMax.push_back(height[child]);
    }

    int size = prefixMax.size();
    for(int i = 1; i<size; i++){
        prefixMax[i] = max(prefixMax[i -1], prefixMax[i]);

    }

    for(int i = size-2; i>=0; i--) {
        suffixMax[i] = max(suffixMax[i+1], suffixMax[i]);
    }

    int index = 0;

    for (auto child : tree[node])
    {
        if (child == parent)
            continue;
        int leftMax = (index == 0) ? INT_MIN : prefixMax[index - 1];
        int rightMax = (index == size - 1) ? INT_MIN : suffixMax[index + 1];

        int pans = 1 + max(partialAns, max(leftMax, rightMax));
        computeDistances(tree, child, node, pans, height, distance);
        index++;
    }

    distance[node]  = 1 + max(partialAns, (prefixMax.empty() ? -1 : prefixMax.back()));
   
}
void computeHeight(vector<vector<int>>&tree, int node, int parent, vector<int>&height)  {
    int h  = 0;
    for(auto child: tree[node]) {
        if(child == parent) continue;

        computeHeight(tree, child, node, height);
        h = max(h, 1+ height[child]);
    }
    height[node] = h;
    
}
int main(){
    int n; cin>>n;
    vector<vector<int>> tree(n+1);

    for(int i =0; i<n-1; i++){
        int a, b;
        cin>>a>>b;

        tree[a].push_back(b);
        tree[b].push_back(a);
    }
    vector<int> height(n+1, 0), distance(n+1);

    computeHeight(tree, 1, 0, height);
    computeDistances(tree, 1, 0, -1, height, distance);


    for(int i =1; i<=n; i++){
        cout<<distance[i]<<" ";
    }

}