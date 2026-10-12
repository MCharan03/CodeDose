# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def numComponents(self, head, nums):
        s=set(nums)
        p=head
        c=0
        while p:
            if p.val in s and (p.next is None or p.next.val not in s):
                c=c+1
            p=p.next
        return c