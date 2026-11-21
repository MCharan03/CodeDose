class Solution(object):
    def dailyTemperatures(self, temperatures):
        st = []
        n = len(temperatures)
        i = n - 1
        res = [0] * n
        
        while i >= 0:
            while st and temperatures[i] >= temperatures[st[-1]]:
                st.pop()
            
            if st:
                res[i] = st[-1] - i
                
            st.append(i)
            i -= 1
            
        return res
