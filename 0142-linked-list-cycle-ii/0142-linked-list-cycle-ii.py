# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, x):
#         self.val = x
#         self.next = None

class Solution(object):
    def detectCycle(self, head):
        s=head
        f=head
        while f and f.next:
            s=s.next
            f=f.next.next
            if s == f:
                break
        if f is None or f.next is None:
            return None
        s=head
        while s!=f:
            s=s.next
            f=f.next
        return s 