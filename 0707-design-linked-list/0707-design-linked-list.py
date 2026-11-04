class Node:
    def __init__(self, val=0):
        self.val = val
        self.next = None
class MyLinkedList(object):

    def __init__(self):
            self.head=Node(0)
            self.size=0

    def get(self, index):
        if index<0 or index>=self.size:
            return -1
        cur=self.head.next
        for i in range(index):
            cur=cur.next
        return cur.val

    def addAtHead(self, val):
        newn=Node(val)
        newn.next=self.head.next
        self.head.next=newn
        self.size+=1
        

    def addAtTail(self, val):
        newn=Node(val)
        cur=self.head
        for i in range(self.size):
            cur=cur.next
        cur.next=newn
        self.size+=1
        

    def addAtIndex(self, index, val):
        if index>self.size:
            return
        if index<0:
            index=0
        cur=self.head
        for i in range(index):
            cur=cur.next
        newn=Node(val)
        newn.next=cur.next
        cur.next=newn
        self.size+=1
        

    def deleteAtIndex(self, index):
        if index<0:
            index=0 
        if index>self.size:
            return 
        cur=self.head
        for i in range(index):
            cur=cur.next
        if cur.next is None:
            return
        cur.next=cur.next.next
        self.size-=1
        


# Your MyLinkedList object will be instantiated and called as such:
# obj = MyLinkedList()
# param_1 = obj.get(index)
# obj.addAtHead(val)
# obj.addAtTail(val)
# obj.addAtIndex(index,val)
# obj.deleteAtIndex(index)