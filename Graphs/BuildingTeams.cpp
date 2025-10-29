#include <bits/stdc++.h>
using namespace std;

bool dfs(vector<vector<int>>&graph, vector<int>&teams, int node, int team) {
    teams[node] = team;

    for(auto child: graph[node]) {
        if(teams[child] == -1) {
            if(!dfs(graph, teams, child, !team )) return false;
        } else {
            if(teams[node] == teams[child]) return false;
        }
    }
    return true;
}
int main() {
    int n, m;
    cin>>n>>m;

    vector<vector<int>> graph(n+1);
    for(int i =0; i<m; i++) {
        int a, b;
        cin>>a>>b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    vector<int> teams(n+1, -1);
    bool isPossible = true;
    for(int i =1; i<=n; i++){
        if(teams[i] == -1){
            if(!dfs(graph, teams, i, 0)) {
                isPossible = false;
                break;
            }
        }

    }
    if(!isPossible) {
        cout<<"IMPOSSIBLE"<<endl;
        return 0;
    }
    for(int i = 1; i<=n; i++){
        cout<<teams[i]+1<<" ";
    }
    cout<<endl;
    return 0;
}