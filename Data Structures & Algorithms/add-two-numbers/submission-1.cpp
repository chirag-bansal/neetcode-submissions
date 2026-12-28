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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* result = new ListNode();
        ListNode* head = result;
        int carry = 0;
        while(l1 || l2 || carry > 0){
            int res = carry;
            if(l1){
                res += l1->val;
                l1 = l1->next;
            }
            if(l2){
                res += l2->val;
                l2 = l2->next;
            }
            if(res >= 10){
                carry = 1;
                res %= 10;
            }else{
                carry = 0;
            }
            head->next = new ListNode(res);
            head = head->next;
        }
        return result->next;
    }
};
