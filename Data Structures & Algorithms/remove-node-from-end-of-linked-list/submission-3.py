# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def removeNthFromEnd(self, head: Optional[ListNode], n: int) -> Optional[ListNode]:
        dummy = ListNode()
        dummy.next = head
        fast = head
        slow = head
        prev = dummy

        cur = 0
        while fast:
            if cur >= n:
                prev = prev.next
                slow = slow.next
            fast = fast.next
            cur += 1

        prev.next = slow.next

        return dummy.next