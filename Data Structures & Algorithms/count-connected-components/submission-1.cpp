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
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> par(n);
        vector<int> size(n,1);

        for(int i = 0; i < n; i++) par[i] = i;

        int seperate = n;
        for(vector<int> edge: edges){
            if(!Union(edge[0],edge[1], par, size)){
                seperate--;
            }
        }

        return seperate;
    }

};
