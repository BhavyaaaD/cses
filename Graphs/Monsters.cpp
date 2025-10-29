#include <bits/stdc++.h>
using namespace std;

vector<int> dx = {-1, 0, 1, 0};
vector<int> dy = {0, 1, 0, -1};


string findPath(map<pair<int, int>, pair<int, int>>& mp, int row, int col) {
    string path = "";
    int sr = mp[{row, col}].first, sc = mp[{row, col}].second;

    while(mp[{row, col}].first != -1 && mp[{row, col}].second != -1) {
        int sr = mp[{row, col}].first, sc = mp[{row, col}].second;

        if(sr == row + 1) {
            path += "U";
        } else if( sr == row - 1) { 
            path += "D";
        } else if( sc == col + 1) {
            path += "L";
        } else if( sc == col - 1){
            path += "R";
        }

        row = sr; col = sc;
    }
    reverse(path.begin(), path.end());
    return path;
}
int main()
{
    int n, m;
    cin >> n >> m;

    int startRow, startCol;
    vector<vector<char>> grid(n, vector<char>(m));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            char x;
            cin >> x;
            if (x == 'A')
            {
                startRow = i;
                startCol = j;
                grid[i][j] = '.';
            }
            else
            {
                grid[i][j] = x;
            }
        }
    }

    queue<vector<int>> q;
    vector<vector<int>> visited(n, vector<int>(m, 0));
    vector<vector<int>> distance(n, vector<int>(m, 1e9));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 'M')
            {
                visited[i][j] = 1;
                distance[i][j] = 0;
                q.push({0, i, j});
            }
            
        }
    }

    while(!q.empty()) {
        auto node = q.front();
        int steps = node[0];
        int r = node[1], c = node[2];
        q.pop();

        for(int k =0; k<4; k++) {
            int x = r + dx[k];
            int y = c + dy[k];

            if (x <0 || x>= n || y<0 || y>=m || visited[x][y] == 1 || grid[x][y] == '#') continue;

            distance[x][y] = 1 + steps;
            visited[x][y] = 1;
            q.push({1 + steps, x, y});

        }
    }


    queue<vector<int>> q2;
    q2.push({0, startRow, startCol});

    vector<vector<int>> vis(n, vector<int>(m, 0));
    map<pair<int, int>, pair<int, int>> parent;

    vis[startRow][startCol] = 1;
    parent[{startRow, startCol}] = {-1, -1};

    while(!q2.empty()) {
        auto node = q2.front();
        int r = node[1], c = node[2], steps = node[0];
        q2.pop();

        if( r == 0 || r == n-1 || c == 0 || c == m-1) {
            cout<<"YES"<<endl;
            cout<<steps<<endl;
            cout<<findPath(parent, r, c)<<endl;
            return 0;
        }

        for(int k =0; k<4; k++) {
            int x = r + dx[k];
            int y = c + dy[k];

            if(x<0 || x>= n || y<0 || y>=m || vis[x][y] == 1 || grid[x][y] == '#' || distance[x][y] <= 1 + steps) {
                continue;
            } 
   
            vis[x][y] = 1;
            parent[{x, y}] = {r, c};
            q2.push({1+steps, x, y});
        }
    }


    cout<<"NO"<<endl;
    return 0;
}