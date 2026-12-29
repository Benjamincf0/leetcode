from collections import defaultdict

class Solution:
    def majorityElement(self, nums: List[int]) -> List[int]:
        d = defaultdict(int)

        for num in nums:
            d[num] += 1
            if len(d) > 2:
                for k in tuple(d.keys()):
                    d[k] -= 1
                    if d[k] == 0:
                        del d[k]

        return list(filter(lambda w: nums.count(w) > len(nums)//3, d.keys()))


"""
5 2 3 2 2 2 2 5 5 5

2 = 4
5 = 3
"""