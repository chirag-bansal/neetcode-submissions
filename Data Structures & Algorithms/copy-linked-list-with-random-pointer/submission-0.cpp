/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    unordered_map<Node*,Node*> map;
    
    Node* copyRandomList(Node* head) {
        if(!head) return NULL;
        else if(map.count(head)){
            return map[head];
        }

        Node* copyHead = new Node(head->val);
        map[head] = copyHead;
        copyHead->next = copyRandomList(head->next);
        copyHead->random = copyRandomList(head->random);
        
        return copyHead;
    }
};
