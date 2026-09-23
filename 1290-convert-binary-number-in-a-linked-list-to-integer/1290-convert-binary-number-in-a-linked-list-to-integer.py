# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def getDecimalValue(self, head: ListNode | None) -> int:
        ptr=head
        sum=0
        c=0
        if head is None:
            return 0
        while ptr is not None:
            c+=1
            ptr=ptr.next
        ptr=head
        while ptr is not None:
            sum+=2**(c-1)*(ptr.val)
            c-=1
            ptr=ptr.next
        return sum