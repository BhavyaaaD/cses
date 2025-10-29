#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int, int>>> graph(n+1);

    for(int i =0; i<m; i++) {
        int a, b, c;
        cin>>a>>b>>c;

        graph[a].push_back({b, c});
    }

    const long long INF = 1e18;
    vector<vector<long long>> dist(n + 1, vector<long long>(2, INF));
    priority_queue<tuple<long long, int, int>, vector<tuple<long long, int, int>>, greater<>> q;
    
    dist[1][0] = 0;
    dist[1][1] = 0;
    q.push({0, 1, 0});
    
    while(!q.empty()) {
        auto [d, node, isDiscountUsed] = q.top();
        // cout<<"node: "<<node<<" dist: "<<d<<endl;
        q.pop();

        if(d > dist[node][isDiscountUsed]) continue;

        for(auto neighbourNodeInfo: graph[node]) {
            int w = neighbourNodeInfo.second, v = neighbourNodeInfo.first;

            // compare discount used vs discount not used
            if(isDiscountUsed) {
                if(d + w < dist[v][1]) {
                    dist[v][1] = dist[node][1] + w;
                    q.push({dist[v][1], v, 1});
                }

            } else {
                if(d + w < dist[v][0]) {
                    dist[v][0] = dist[node][0] + w;
                    q.push({dist[v][0], v, 0});
                }
                if(d + w/2 < dist[v][1]) {
                    dist[v][1] = dist[node][0] + w/2;
                    q.push({dist[v][1], v, 1});
                }
            }
        
        }
    }

   

    cout<<dist[n][1]<<endl;
    
    return  0;
}