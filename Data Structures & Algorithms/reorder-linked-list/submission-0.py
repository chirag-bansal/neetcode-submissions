# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def reorderList(self, head: Optional[ListNode]) -> None:
        listNodes = []
        curr = head
        while curr != None:
            listNodes.append(curr)
            curr = curr.next
        
        last = True
        i = 1
        j = len(listNodes) - 1
        curr = head
        while i <= j:
            if last:
                curr.next = listNodes[j]
                j = j - 1
            else:
                curr.next = listNodes[i]
                i = i + 1
            curr = curr.next
            last = not last

        curr.next = None
        return None
