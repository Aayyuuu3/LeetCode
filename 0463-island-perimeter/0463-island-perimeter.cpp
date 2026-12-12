class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int perimeter = 0;

        for(int r = 0; r < m; r ++){
            for(int c = 0; c < n; c ++){
                if(grid[r][c] == 1){
                    if(r == 0 || grid[r - 1][c] == 0) perimeter ++;
                    if(c == 0 || grid[r][c - 1] == 0) perimeter ++;
                    if(r == m - 1 || grid[r + 1][c] == 0) perimeter ++;
                    if(c == n - 1 || grid[r][c + 1] == 0) perimeter ++;
                }
            }
        }
        return perimeter;
    }
};