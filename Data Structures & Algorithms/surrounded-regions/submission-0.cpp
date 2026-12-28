class Solution {
private:
    vector<vector<int>> directions = {{0,1},{0,-1},{1,0},{-1,0}};
    int m, n;

    void dfs(vector<vector<char>>& board, int r, int c){
        board[r][c] = 'Y';
        for(int i = 0; i < 4; i++){
            int row = r + directions[i][0];
            int col = c + directions[i][1];

            if(row >= 0 && row < n && col >= 0 && col < m && board[row][col] == 'O'){
                dfs(board,row,col);
            }
        }
    }
public:
    void solve(vector<vector<char>>& board) {
        n = board.size();
        m = board[0].size();
        for(int i = 0; i < n; i++){
            if(board[i][0] == 'O') dfs(board,i,0);
            if(board[i][m-1] == 'O') dfs(board,i,m-1);
        }
        for(int j = 0; j < m; j++){
            if(board[0][j] == 'O') dfs(board,0,j);
            if(board[n-1][j] == 'O') dfs(board,n-1,j);
        }
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(board[i][j] == 'O') board[i][j] = 'X';
                if(board[i][j] == 'Y') board[i][j] = 'O';
            }
        }
    }
};
