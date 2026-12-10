class Solution {
private:
    void dfs(vector<vector<char>>& board, int row, int col){
        int m = board.size();
        int n = board[0].size();
        
        static constexpr int delRow[] = {-1, -1, -1, 0, 1, 1, 1, 0};
        static constexpr int delCol[] = {-1, 0, 1, 1, 1, 0, -1, -1};
        
        board[row][col] = '0';
        for(int i = 0; i < 8; i ++){
            int nr = row + delRow[i];
            int nc = col + delCol[i];
            if(nr >= 0 && nr < m && nc >= 0 && nc < n && board[nr][nc] == 'M')
                board[row][col] += 1;
        }
        
        if(board[row][col] == '0') board[row][col] = 'B';   
        else return;

        for(int i = 0; i < 8; i ++){
            int nr = row + delRow[i];
            int nc = col + delCol[i];
            if(nr >= 0 && nr < m && nc >= 0 && nc < n && board[nr][nc] == 'E')
                dfs(board, nr, nc);
        }
    }
public:
    vector<vector<char>> updateBoard(vector<vector<char>>& board, vector<int>& click) {
        int row = click[0], col = click[1];
        if(board[row][col] == 'M'){
            board[row][col] = 'X';
            return board;
        }
        dfs(board, row, col);
        return board;
    }
};