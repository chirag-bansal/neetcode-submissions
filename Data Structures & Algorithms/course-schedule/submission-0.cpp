class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj_list(numCourses);
        vector<int> indegree(numCourses);

        for(vector<int> pre: prerequisites){
            indegree[pre[0]]++;
            adj_list[pre[1]].push_back(pre[0]);
        }

        queue<int> q;

        for(int i = 0; i < numCourses; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        int completed = 0;
        while(!q.empty()){
            int course = q.front();
            q.pop();
            completed++;
            for(int next: adj_list[course]){
                indegree[next]--;
                if(indegree[next] == 0) q.push(next);
            }
        }

        return completed == numCourses;
    }
};
