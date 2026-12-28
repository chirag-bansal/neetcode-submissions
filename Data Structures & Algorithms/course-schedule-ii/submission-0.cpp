class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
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

        vector<int> order;
        while(!q.empty()){
            int course = q.front();
            q.pop();
            order.push_back(course);
            for(int next: adj_list[course]){
                indegree[next]--;
                if(indegree[next] == 0) q.push(next);
            }
        }

        if(order.size() == numCourses) return order;
        else return {};
    }
};
