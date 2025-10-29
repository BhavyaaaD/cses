#include <bits/stdc++.h>
using namespace std;

bool dfs(vector<vector<int>>& graph, int node, int parent, vector<int>&path, vector<int>&vis, int& startNode) {
    if(vis[node] == 1) {
        startNode = node;
        return true;

    }
    vis[node] = 1;
    
    for(auto child: graph[node]) {
        if(child == parent) continue;

        int original = path[child];
        path[child] = node;
        if(dfs(graph, child, node, path, vis, startNode)) return true;
        path[child] = original;
    }

    return false;

}
int main() {
    int n,m;
    cin>>n>>m;

    vector<vector<int>> graph(n+1);
    for(int i =0; i<m; i++) {
        int a, b;
        cin>>a>>b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    vector<int> path(n+1, -1);
    vector<int> vis(n+1, 0);


    bool cycleFound = false;
    for(int node =1 ; node<= n; node++) {
        if(!vis[node]) {
            int startNode = -1;
            if(dfs(graph, node, -1, path, vis, startNode)) {
                cycleFound = true;
                vector<int> ans;
                
                ans.push_back(startNode);
                int x = path[startNode];
                while(x != startNode) {
                    ans.push_back(x);
                    x= path[x];
                }
                ans.push_back(x);
                reverse(ans.begin(), ans.end());

                cout<<ans.size()<<endl;
                for(auto nx: ans) {
                    cout<<nx<<" ";
                }
                cout<<endl;
                return 0;
            }
        }
    }
   
    if(!cycleFound){
        cout<<"IMPOSSIBLE"<<endl;
        return 0;
    }

    return 0;

}