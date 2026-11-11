# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def removeNthFromEnd(self, head, n):
        dummy=ListNode(0)
        dummy.next=head
        s=dummy
        f=dummy
        for _ in range(n+1):
            f=f.next
        while f:
            s=s.next
            f=f.next
        s.next=s.next.next
        return dummy.next