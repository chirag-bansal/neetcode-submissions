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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* prev = new ListNode(0, head);
        ListNode* ans = prev;
        ListNode* end = head;
        while(n--){
            end = end->next;
        }
        while(end){
            end = end->next;
            prev = prev->next;
        }

        prev->next = prev->next->next;
        return ans->next;
    }
};
