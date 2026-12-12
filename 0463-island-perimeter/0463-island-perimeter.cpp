class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int perimeter = 0;
        queue<pair<int, int>> q;
        vector<vector<int>> vis(m, vector<int>(n, 0));
        
        for(int i = 0; i < m; i ++){
            for(int j = 0; j < n; j ++){
                if(grid[i][j] == 1){
                    q.push({i, j});
                    vis[i][j] = 1;
                    break;
                }
            }
            if(q.size() == 1) break;
        }

        static constexpr int delRow[] = {-1, 0, 1, 0};
        static constexpr int delCol[] = {0, 1, 0, -1};

        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            int water = 0;
            for(int i = 0; i < 4; i ++){
                int nr = r + delRow[i];
                int nc = c + delCol[i];
                if(nr >= 0 && nr < m && nc >= 0 && nc < n){
                    if(!vis[nr][nc] && grid[nr][nc] == 1) {
                        q.push({nr, nc});
                        vis[nr][nc] = 1;
                    }
                    else if(!vis[nr][nc]) water ++;
                }
                else water ++;  
            }
            perimeter += water;
        }
        return perimeter;
    }
};