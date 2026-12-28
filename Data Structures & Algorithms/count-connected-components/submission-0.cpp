class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj_list(n);
        for(vector<int> edge: edges){
            // Assuming vector is of size 2
            // IRL would use error handling
            adj_list[edge[0]].push_back(edge[1]);
            adj_list[edge[1]].push_back(edge[0]);
        }

        vector<int> visited(n,false);
        int components = 0;
        for(int i = 0; i < n; i++){
            if(!visited[i]){
                components++;
                dfs(i, adj_list, visited);
            }
        }
        return components;
    }

    void dfs(int node,vector<vector<int>>& adj_list, vector<int>& visited){
        visited[node] = true;
        for(int neighbour: adj_list[node]){
            if(!visited[neighbour]) dfs(neighbour, adj_list, visited);
        }
    }
};
