# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def mergeTwoLists(self, list1: Optional[ListNode], list2: Optional[ListNode]) -> Optional[ListNode]:
        one = list1
        two = list2
        dummy = ListNode()
        cur = dummy

        while one or two:
            if one and two and one.val <= two.val:
                cur.next = one
                cur = cur.next
                one = one.next
            elif one and two and one.val > two.val:
                cur.next = two
                cur = cur.next
                two = two.next
            elif one and not two:
                cur.next = one
                cur = cur.next
                one = one.next
            else:
                cur.next = two
                cur = cur.next
                two = two.next

        return dummy.next