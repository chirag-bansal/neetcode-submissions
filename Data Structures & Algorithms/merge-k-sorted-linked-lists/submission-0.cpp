/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        ListNode* res = new ListNode();
        ListNode* ans = res;
        while(true){
            int minVal = INT_MAX;
            int index = -1;
            for(int i = 0; i < n; i++){
                if(lists[i] && lists[i]->val < minVal){
                    minVal = lists[i]->val;
                    index = i;
                }
            }
            if(index == -1) break;
            res->next = lists[index];
            res = res->next;
            lists[index] = lists[index]->next;
        }
        return ans->next;
    }
};
