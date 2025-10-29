#include <bits/stdc++.h>
using namespace std;

class DSU {
    private:
      vector<int> rank;
      vector<int> parent;
    public:
      DSU(int n) {
        rank.resize(n+1);
        parent.resize(n+1);

        for(int i = 0; i<=n; i++) {
            parent[i] = i;
        }
      }

      int findParent(int u) {
        if(parent[u] == u) return u;
        return parent[u] = findParent(parent[u]);
      }

      void unionByRank(int u, int v) {
        int pu = findParent(u);
        int pv = findParent(v);

        if(pu == pv) return;

        if(rank[pu] == rank[pv]) {
            rank[pu] += rank[pv];
            parent[pv] = pu;
        }

        else if(rank[pu] > rank[pv]) {
            parent[pv] = pu;
        }
        else {
            parent[pu] = pv;
        }
    }


};
int main() {
    int n,m;
    cin>>n>>m;

    DSU d(n);

    for(int i =0; i<m; i++) {
        int a,b;
        cin>>a>>b;
        d.unionByRank(a, b);
    }

    vector<int> components;
    for(int i = 1; i<=n; i++) {
        if(d.findParent(i) == i) {
            components.push_back(i);
        }
    }

    cout<<components.size() -1<<endl;
    for(int i =1; i<components.size(); i++) {
        cout<<components[i-1]<<" "<<components[i]<<endl;
    }

    return 0;
}