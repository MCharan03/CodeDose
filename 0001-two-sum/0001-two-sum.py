class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        s={}
        for i in range(len(nums)):
            cur=nums[i]
            x=target-cur
            if x in s:
                return [s[x],i]
            s[cur]=i