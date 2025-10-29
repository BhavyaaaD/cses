#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin>>n>>m;

    vector<vector<pair<int, int>>> graph(n+1);
    for(int i =0; i<m; i++) {
        int a, b, c;
        cin>>a>>b>>c;

        graph[a].push_back({b, c});
    }

    vector<long long> dist(n+1, LLONG_MAX);
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> q;

    q.push({0, 1});
    dist[1] = 0;

    while(!q.empty()) {
        auto nodeInfo = q.top();
        long long d = nodeInfo.first;
        int node = nodeInfo.second;
        q.pop();

        if (d != dist[node]) continue;


        for(auto child: graph[node]) {
            long long w = child.second;
            int v = child.first;
            if(dist[v] > d + w) {
                dist[v] = d+w;
                q.push({dist[v], v});
            }
        }
    }

    for(int i =1; i<=n; i++) {
        if(dist[i] == LLONG_MAX) cout<<-1<<endl;
        else cout<<dist[i]<<" ";
    }
    cout<<endl;


    return 0;

}