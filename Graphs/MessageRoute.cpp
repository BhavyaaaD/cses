#include <bits/stdc++.h>
using namespace std;

vector<int>  findPath(vector<int>& parent, int node) {
    vector<int> ans;

    while(parent[node] != -1) {
        ans.push_back(node);
        node = parent[node];
    }
    ans.push_back(node);
    reverse(ans.begin(), ans.end());
    return ans;
}
int main() {
    int n, m;
    cin>>n>>m;

    vector<vector<int>> edges(m);
    for(int i =0; i<m; i++) {
        int a, b;
        cin>>a>>b;
        edges[i] = {a, b};
    }

    vector<vector<int>> graph(n+1);
    for(auto e: edges) {
        graph[e[1]].push_back(e[0]);
        graph[e[0]].push_back(e[1]);
    }
    vector<int> visited(n+1, 0);
    vector<int> parent(n+1, 0);
    queue<int> q;

    q.push(1);
    visited[1] = 1;
    parent[1] = -1;
    int level = 0;

    while(!q.empty()) {
        int size = q.size();
        for(int i =0; i<size; i++) {
            int node = q.front();
            q.pop();

            if(node == n) {
                cout<<level+1<<endl;
                vector<int> path = findPath(parent, node);
                for(auto no: path) {
                    cout<<no<<" ";
                }
                cout<<endl;
                return 0;
            }

            for(auto adjNode: graph[node]) {
                if(!visited[adjNode]){
                    visited[adjNode] = 1;
                    parent[adjNode] = node;
                    q.push(adjNode);
                }
            }
        }
        level++;

    }

    cout<<"IMPOSSIBLE"<<endl;
    return 0;
}