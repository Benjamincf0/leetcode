class Solution:
    def combinationSum4(self, nums: List[int], target: int) -> int:
        memo = {}

        def dfs(s):
            if s == target:
                return 1
            if s > target:
                return 0

            if s in memo: return memo[s]

            memo[s] = sum(dfs(s+nums[i]) for i in range(len(nums)))
            return memo[s]

        return dfs(0)
