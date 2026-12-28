class Solution {
private:
    int Find(vector<int>& par, int n){
        if(par[n] == n) return n;
        par[n] = Find(par, par[n]);
        return par[n];
    }

    bool Union(int a, int b, vector<int>& par, vector<int>& size){
        int pa = Find(par,a);
        int pb = Find(par,b);

        if(pa == pb) return true;
        else if(size[pa] < size[pb]){
            par[pa] = pb;
            size[pb] += size[pa];
            return false;
        }else{
            par[pb] = pa;
            size[pa] += size[pb];
            return false;
        }
    }
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> par(n+1);
        vector<int> size(n+1,1);

        for(int i = 1; i < n+1; i++) par[i] = i;

        vector<int> res;
        for(vector<int> edge: edges){
            if(Union(edge[0],edge[1], par, size)){
                res =  {edge[0],edge[1]};
            }
        }

        return res;
    }
};
