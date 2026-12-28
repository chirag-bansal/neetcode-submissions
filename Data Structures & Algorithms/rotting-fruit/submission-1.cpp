class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int n = grid.size();
        int m = grid[0].size();
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 2){
                    q.push({i,j});
                }
            }
        }
        vector<vector<int>> dir = {{1,0}, {-1,0}, {0,1}, {0,-1}};

        int minutes = 0;
        bool first = true;
        while(!q.empty()){
            if(!first) minutes++;
            first = false;
            int size = q.size();
            while(size--){
                int row = q.front().first;
                int col = q.front().second;
                q.pop();

                for(int i = 0; i < 4; i++){
                    int r = row + dir[i][0];
                    int c = col + dir[i][1];
                    if(r < 0 || c < 0 || r >= n || c >= m || grid[r][c] != 1){
                        continue;
                    }
                    q.push({r,c});
                }
                grid[row][col] = 0;
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 1){
                    return -1;
                }
            }
        }
        return minutes;
    }
};
