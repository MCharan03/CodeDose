class MinStack(object):

    def __init__(self):
        self.s=[]
        self.mins=[]        

    def push(self, value):
        self.s.append(value)
        if not self.mins or value<=self.mins[-1]:
            self.mins.append(value)
        

    def pop(self):
        value=self.s.pop()
        if value == self.mins[-1]:
            self.mins.pop()

    def top(self):
        return self.s[-1]
        

    def getMin(self):
        return self.mins[-1]
        """
        :rtype: int
        """
        


# Your MinStack object will be instantiated and called as such:
# obj = MinStack()
# obj.push(value)
# obj.pop()
# param_3 = obj.top()
# param_4 = obj.getMin()