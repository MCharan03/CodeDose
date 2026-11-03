# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def addTwoNumbers(self, l1, l2):
        """
        :type l1: Optional[ListNode]
        :type l2: Optional[ListNode]
        :rtype: Optional[ListNode]
        """
        c=0
        dum=ListNode(0)
        cur=dum
        cur.next=None
        while l1 or l2 or c!=0:
            sum=c
            if l1:
                sum +=l1.val
                l1=l1.next
            if l2:
                sum+=l2.val
                l2=l2.next
            c=sum/10
            cur.next=ListNode(sum%10)
            cur=cur.next
        return dum.next