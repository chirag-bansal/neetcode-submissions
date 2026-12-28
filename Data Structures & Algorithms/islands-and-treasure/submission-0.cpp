class Solution {
private:
    int n, m;
    void dfs(vector<vector<int>>& grid, int i, int j, int distance){
        grid[i][j] = min(grid[i][j], distance);
        if(i > 0 && grid[i-1][j] != -1 && grid[i-1][j] > distance + 1){
            dfs(grid,i-1,j,distance+1);
        }
        if(i < n - 1 && grid[i+1][j] != -1 && grid[i+1][j] > distance + 1){
            dfs(grid,i+1,j,distance+1);
        }
        if(j > 0 && grid[i][j-1] != -1 && grid[i][j-1] > distance + 1){
            dfs(grid,i,j-1,distance+1);
        }
        if(j < m - 1 && grid[i][j+1] != -1 && grid[i][j+1] > distance + 1) {
            dfs(grid,i,j+1,distance+1);
        }
    }
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 0){
                    dfs(grid,i,j,0);
                }
            }
        }
    }
};
