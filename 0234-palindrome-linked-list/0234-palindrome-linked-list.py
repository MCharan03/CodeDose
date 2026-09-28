# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution(object):
    def isPalindrome(self, head):
        if not head or not head.next:
            return True
        p=head
        s=""
        while p:
            s=s+str(p.val)
            p=p.next
        return s==s[::-1]