
class Solution(object):
    def evalRPN(self, tokens):
        s = []

        for t in tokens:
            if t not in ("+", "-", "*", "/"):
                s.append(int(t))
                continue

            a = s.pop()
            b = s.pop()

            if t == "+":
                s.append(b + a)
            elif t == "-":
                s.append(b - a)
            elif t == "*":
                s.append(b * a)
            elif t == "/":
                s.append(int(float(b) / a))

        return s[-1]