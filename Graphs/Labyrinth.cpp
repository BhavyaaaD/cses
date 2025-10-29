#include <bits/stdc++.h>
using namespace std;

vector<int> dx  = {-1, 0, 1, 0};
vector<int> dy = {0, 1, 0, -1};
vector<char> direction = {'U', 'R', 'D', 'L'};

string findPath(map<pair<int, int>, pair<int, int>>& mp, int r, int c) {
    string path = "";
    while(mp[{r,c}].first != -1 && mp[{r,c}].second != -1 ) {
        int pr = mp[{r,c}].first, pc = mp[{r,c}].second;
        if(r -pr == 1){
            path += "D";
        } else if(r - pr == -1) {
            path += "U";
        } else if(c - pc == 1) {
            path+= "R";
        } else if(c - pc  == -1) {
            path+= "L";
        }
        r = pr;
        c = pc;
    }
    reverse(path.begin(), path.end());
    return path;

}
int main() {
    int n,m;
    cin>>n>>m;

    vector<vector<int>> grid(n, vector<int>(m, 0));
    int startRow, startCol, endRow, endCol;
    for(int i =0; i<n; i++) {
        for(int j =0; j<m; j++) {
            char x; cin>>x;
            if(x == '.' || x == 'A' || x == 'B') {
                grid[i][j] = 1;
                if(x == 'A') {
                    startRow = i;
                    startCol = j;
                } else if( x == 'B') {
                    endRow = i;
                    endCol = j;
                }
            } else{
                grid[i][j] = 0;
            }
        }
    }

    queue<pair<int, int>> q;
    vector<vector<int>> vis(n, vector<int>(m, 0));
    map<pair<int, int>, pair<int, int>> parent;

    vis[startRow][startCol] = 1;
    q.push({startRow, startCol});
    parent[{startRow, startCol}] = {-1, -1};
    int level = 0;

    while(!q.empty()) {
        int size = q.size();
        for(int i = 0; i<size; i++) {
            int row = q.front().first, col = q.front().second;
            q.pop();

            if(row == endRow && col == endCol) {
                cout<<"YES"<<endl;
                cout<<level<<endl;
                cout<<findPath(parent, endRow, endCol)<<endl;
                return 0;
            }

            for(int k =0; k<4; k++) {
                int x = row + dx[k];
                int y = col + dy[k];

                if(x<0 || x>=n || y<0 || y>=m || vis[x][y] == 1 || grid[x][y] == 0) continue;

                vis[x][y] = 1;
                parent[{x, y}] = {row, col};
                q.push({x, y});
            }

        }

        level++;

    }
    cout<<"NO"<<endl;
    return 0;
}