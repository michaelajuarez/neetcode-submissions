# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def removeNthFromEnd(self, head: Optional[ListNode], n: int) -> Optional[ListNode]:
        size = 0
        cur = head
        while cur:
            size += 1
            cur = cur.next

        dummy = ListNode()
        dummy.next = head
        cur = dummy.next
        prev = dummy
        for i in range(size - n):
            if not cur:
                break
            prev = cur
            cur = cur.next

        prev.next = cur.next

        return dummy.next