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
        q=head
        while(q and q.next):
            p=p.next
            q=q.next.next
        i=head
        j=p
        s=""
        c=""
        while j:
            s=s+str(i.val)
            c=c+str(j.val)
            i=i.next
            j=j.next
        return s==c[::-1]