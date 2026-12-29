class Solution(object):
    def timeRequiredToBuy(self, tickets, k):
        time=0
        for i,t in enumerate(tickets):
            if i<=k:
                limit=tickets[k]
            else:
                limit=tickets[k]-1
            time+=min(t,limit)
        return time        