#include <bits/stdc++.h>
using namespace std;

vector<int> dx = {-1, 0, 1, 0};
vector<int> dy = {0, 1, 0, -1};
void dfs(vector<vector<int>>& grid, int row, int col, vector<vector<int>>&vis){
    int m = grid.size(), n = grid[0].size();
    
    vis[row][col] = 1;
    for(int k =0; k<4; k++){
        int x = row + dx[k];
        int y = col + dy[k];
        if(x<0 || y<0 || x>= m || y>=n || vis[x][y] == 1 || grid[x][y] == 0){
            continue;
        }
        dfs(grid, x, y, vis);
    }

}
int main() {
    int n,m;
    cin>>n>>m;

    vector<vector<int>> grid(n, vector<int>(m));
    for(int i =0; i<n; i++){
        for(int j = 0; j<m; j++){
            char x; cin>>x;
            if(x == '.') grid[i][j] = 1;
            else grid[i][j] = 0;
        }
    }

    vector<vector<int>> vis(n, vector<int>(m, 0));
    int count = 0;

    for(int i =0; i<n; i++){
        for(int j =0; j<m; j++){
            if(!vis[i][j] && grid[i][j] == 1) {
                count++;
                dfs(grid, i, j, vis);
            }

        }
    }

    cout<<count<<endl;

    return 0;
}