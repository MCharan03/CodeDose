class Solution(object):
    def isPalindrome(self, head):
        cur=head
        prev=None
        while cur:
            cur.prev=prev
            prev=cur
            cur=cur.next
        left=prev
        right=head
        while left and right:
            if left.val!=right.val:
                return False
            left=left.prev
            right=right.next
        return True