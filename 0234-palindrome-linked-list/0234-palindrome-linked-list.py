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
        val=[]
        while p:
            val.append(p.val)
            p=p.next
        return val==val[::-1]