# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def numComponents(self, head, nums):
        nums=set(nums)
        p=head
        c=0
        while p:
            if p.val in nums:
                c=c+1
                while p.next and p.next.val in nums:
                    p=p.next
            p=p.next
        return c