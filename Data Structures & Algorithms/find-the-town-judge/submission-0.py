class Solution:
    def findJudge(self, n: int, trust: List[List[int]]) -> int:
        trust_me = [0 for _ in range(n+1)]
        i_trust = [0 for _ in range(n+1)]

        for a_i, b_i in trust:
            i_trust[a_i] += 1
            trust_me[b_i] += 1

        judge_count = 0
        judge = -10
        for i in range(1,n+1):
            if i_trust[i] == 0 and trust_me[i] == n-1:
                judge_count += 1
                judge = i
        return judge if judge_count == 1 else -1