class Solution {
private:
    bool dfs(int i, int parent, vector<vector<int>>& adj_list, vector<bool>& visited){
        // If we have visited the node there is a cycle
        if(visited[i]) return false;
        // If there are no neighbours we are done and it is a singleton node
        else if(adj_list[i].size() == 0) return true;
        
        visited[i] = true;
        for(int node: adj_list[i]){
            if(node != parent && !dfs(node, i, adj_list, visited)){
                return false;
            }
        }

        return true;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj_list(n);

        for(vector<int> edge: edges){
            adj_list[edge[0]].push_back(edge[1]);
            adj_list[edge[1]].push_back(edge[0]);
        }
        // initially all unvisited
        vector<bool> visited(n, false);
        if(!dfs(0, -1, adj_list, visited)) return false;
        for(int i = 1; i < n; i++){
            if(!visited[i]){
                return false;
            }
        }

        return true;
    }
};
