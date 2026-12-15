"""
# Definition for a Node.
class Node:
    def __init__(self, x: int, next: 'Node' = None, random: 'Node' = None):
        self.val = int(x)
        self.next = next
        self.random = random
"""

class Solution:
    def copyRandomList(self, head: 'Optional[Node]') -> 'Optional[Node]':
        dummy = Node(-1)
        cur = dummy
        nodes = {}

        step = head
        while step:
            cur.next = Node(step.val)
            nodes[step] = cur.next
            cur = cur.next
            step = step.next

        cur = dummy.next
        step = head
        while step:
            if step.random:
                cur.random = nodes[step.random]
            cur = cur.next
            step = step.next

        return dummy.next

