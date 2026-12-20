class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        //pair of indices and the time
        queue<pair<pair<int,int>,int>> q;
        int vis[m][n];

        for(int i=0; i<m; i++) {
            for(int j=0; j<n; j++) {
                if(grid[i][j] == 2) {
                    q.push({{i,j},0});
                    vis[i][j] = 2;
                }else {
                    vis[i][j] = 0;
                }
            }
        }
        int tm = 0;
        while(!q.empty()) {
            int r = q.front().first.first;
            int c = q.front().first.second;
            int t = q.front().second;
            tm = max(tm,t);
            q.pop();

            for(int delrow = -1; delrow <= 1; delrow++) {
                for(int delcol=-1; delcol<=1; delcol++) {
                    if(abs(delrow) + abs(delcol) != 1) {
                        continue;
                    }
                    int nrow = r + delrow;
                    int ncol = c + delcol;
                    if(nrow>=0 && nrow<m && ncol>=0 && ncol<n && 
                        vis[nrow][ncol] != 2 && grid[nrow][ncol] == 1) {
                        q.push({{nrow,ncol}, t+1});
                        vis[nrow][ncol] = 2;
                    }
                }
            }
        }
        for(int i=0; i<m; i++) {
            for(int j=0; j<n; j++) {
                if(vis[i][j] != 2 && grid[i][j] == 1) {
                    return -1;
                }
            }
        }
        return tm;
    }
};