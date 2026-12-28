class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        /*
            K closest points
            Distance = sqrt((x1-x2)^2 + (y2-y1)^2)

            Solution 1:
                Sort the points based on distance
                Get the first K points

                Time Complexity - O(N log N)
                Space Complexity - O(1)
                    - excluding original array

            Solution 2:
                Priority Queue of elements
                    - Solution 2a:
                        - Min Heap and get first K elements (Heap Sort)
                        - Building heap O(N)
                        - Extracting K elements O(K log N)
                    - Solution 2b:
                        - Max heap of size K
                        - Ensures all elements larger get popped
                        - At the end the elemnts left must be the K smallest
                        - Add all elements and pop if size > K
                        - Time Complexity - O(N log K)

        
        */

        // Store distance, x, y
        priority_queue<vector<int>> pq;

        for(vector<int> point: points){
            int distance = point[0]*point[0] + point[1]*point[1];
            pq.push({distance, point[0], point[1]});
            if(pq.size() > k) pq.pop();
        }

        vector<vector<int>> res;
        while(!pq.empty()){
            res.push_back({pq.top()[1], pq.top()[2]});
            pq.pop();
        }
        return res;
    }
};
