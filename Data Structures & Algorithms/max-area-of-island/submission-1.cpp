class Solution {
private:
    int n, m;
    int dfs(vector<vector<int>>& grid, int i, int j){
        int count = 1;
        grid[i][j] = 0;
        // visit all horizontal/vertical connected components
        if(i > 0 && grid[i-1][j] == 1) count += dfs(grid,i-1,j);
        if(i < n-1 && grid[i+1][j] == 1) count += dfs(grid,i+1,j);
        if(j > 0 && grid[i][j-1] == 1) count += dfs(grid,i,j-1);
        if(j < m-1 && grid[i][j+1] == 1) count += dfs(grid,i,j+1);
        return count;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        /*
        
        [0,0,1,0,0,0,0,1,0,0,0,0,0]
        [0,0,0,0,0,0,0,1,1,1,0,0,0]
        [0,1,1,0,1,0,0,0,0,0,0,0,0]
        [0,1,0,0,1,1,0,0,1,0,1,0,0]
        [0,1,0,0,1,1,0,0,1,1,1,0,0]
        [0,0,0,0,0,0,0,0,0,0,1,0,0]
        [0,0,0,0,0,0,0,1,1,1,0,0,0]
        [0,0,0,0,0,0,0,1,1,0,0,0,0]]
        
        */
        n = grid.size();
        m = grid[0].size();
        int maxVal = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 1){
                    maxVal = max(maxVal, dfs(grid,i,j));
                    cout << maxVal << endl;
                }
            }
        }
        return maxVal;
    }
};
