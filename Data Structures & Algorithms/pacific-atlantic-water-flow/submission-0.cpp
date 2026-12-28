class Solution {
private:
    vector<pair<int,int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};
    int m, n;

    void dfs(int r, int c, vector<vector<bool>>& ocean, vector<vector<int>>& heights){
        ocean[r][c] = true;
        for(auto [dr, dc]: directions){
            int row = r + dr;
            int col = c + dc;
            if(row >= 0 && row < n && col >= 0 && col < m && 
                heights[row][col] >= heights[r][c] &&
                 !ocean[row][col]){
                    dfs(row,col,ocean,heights);
                 }
        }
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> res;
        n = heights.size();
        m = heights[0].size();
        vector<vector<bool>> atlantic(n, vector<bool>(m,false));
        vector<vector<bool>> pacific(n, vector<bool>(m,false));

        for(int i = 0; i < n; i++){
            dfs(i,0,pacific,heights);
            dfs(i,m-1,atlantic,heights);
        }

        for(int i = 0; i < m; i++){
            dfs(0,i,pacific,heights);
            dfs(n-1,i,atlantic,heights);
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(atlantic[i][j] && pacific[i][j]){
                    res.push_back({i,j});
                }
            }
        }

        return res;
    }
};
