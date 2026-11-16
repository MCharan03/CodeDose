class Solution(object):
    def removeDuplicates(self, s):
        c = []
        for i in s:
            if not c or c[-1] != i:
                c.append(i)
            elif c and c[-1] == i:
                c.pop()
        return "".join(c)