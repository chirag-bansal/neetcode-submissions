# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def reorderList(self, head: Optional[ListNode]) -> None:
        # 1. Find middle 
        slow = head
        fast = head
        while fast and fast.next:
            fast = fast.next.next
            slow = slow.next

        

        # 2. Reverse linked list at middle
        prev = None
        curr = slow
        while curr:
            next_ = curr.next
            curr.next = prev
            prev = curr
            curr = next_
    

        l1 = head
        l2 = prev

        while l2.next:
            next_l1 = l1.next
            next_l2 = l2.next

            l1.next = l2
            l2.next = next_l1

            l1 = next_l1
            l2 = next_l2
