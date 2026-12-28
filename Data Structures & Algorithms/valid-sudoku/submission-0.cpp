class Solution {
private:
    bool isValid(vector<vector<char>>& board, int start_i, int start_j, int end_i, int end_j){
        unordered_set<int> s;
        for(int i = start_i; i <= end_i; i++){
            for(int j = start_j; j <= end_j; j++){
                if(board[i][j] == '.') continue;
                else if(s.count(board[i][j])) return false;
                else s.insert(board[i][j]);
            }
        }
        return true;
    }
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++){
            // check valid rows
            if(!isValid(board,i,0,i,8)) return false;
            // check valid columns
            if(!isValid(board,0,i,8,i)) return false;
        }
        for(int i = 0; i < 9; i += 3){
            for(int j = 0; j < 9; j+= 3){
                // block starts from (i,j) -> (i+2,j+2)
                if(!isValid(board,i,j,i+2,j+2)) return false;
            }
        }
        return true;
    }
};
