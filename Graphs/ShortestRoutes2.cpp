#include <bits/stdc++.h>
using namespace std; 


int main() {
    int n, m, q;
    cin>>n>>m>>q;

    vector<vector<long long>> graph(n+1, vector<long long>(n+1, LLONG_MAX));
    for(int i =0; i<m; i++) {
        int a, b, c; cin>>a>>b>>c;
        graph[a][b] = min(graph[a][b], (long long)c);
        graph[b][a] = min(graph[b][a], (long long)c);
    }

    for(int i =1; i<=n; i++) {
        for(int j =1; j<=n; j++) {
            if(i ==j) graph[i][j] = 0;
        }
    }

    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {   
                if(graph[i][k] == LLONG_MAX || graph[k][j] == LLONG_MAX) continue;
                graph[i][j] = min(graph[i][j], graph[i][k] + graph[k][j]);
            }
        }
    }

    
    for(int i =0; i<q; i++) {
        int c,d;
        cin>>c>>d;

        long long dist = graph[c][d];
        if(dist == LLONG_MAX) cout<<-1<<endl;
        else cout<<dist<<endl;

    }

    
    return 0;
}