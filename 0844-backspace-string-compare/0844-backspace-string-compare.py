class Solution(object):
    def backspaceCompare(self, s, t):
        st = []
        tt = []
        for ch in s:
            if ch == '#':
                if st:
                    st.pop()
            else:
                st.append(ch)
        for ch in t:
            if ch == '#':
                if tt:
                    tt.pop()
            else:
                tt.append(ch)
        return st == tt
