from collections import deque

class Solution:
    def timeRequiredToBuy(self, tickets: list[int], k: int) -> int:
        time = 0
        # Store [tickets_needed, original_index]
        q = deque([t, i] for i, t in enumerate(tickets))
        
        while q:
            person = q.popleft()
            person[0] -= 1
            time += 1
            
            # If this is person k and they are done, return total time
            if person[1] == k and person[0] == 0:
                return time
            
            # Re-queue if they still need more tickets
            if person[0] > 0:
                q.append(person)
                
        return time