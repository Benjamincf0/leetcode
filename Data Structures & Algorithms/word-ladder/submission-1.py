class Solution:
    def ladderLength(self, beginWord: str, endWord: str, wordList: List[str]) -> int:
        # Time O(m*n^2 + m*(#edges))
        d = defaultdict(list)
        wordList.append(beginWord)

        for i in range(0,len(wordList)):
            for j in range(i+1,len(wordList)):
                w1, w2 = wordList[i], wordList[j]
                if sum(1 if w1[k]!=w2[k] else 0 for k in range(len(w1))) == 1:
                    d[w1].append(w2)
                    d[w2].append(w1)

        q = deque([beginWord])
        visited = set([beginWord])

        l = 0
        while q:
            l += 1
            for _ in range(len(q)):
                cw = q.popleft()
                if cw == endWord: return l

                for child in d[cw]:
                    """
                    Since the cost of each edge is constant,
                    we know that if a child has been visited,
                    it was visited with cost less than or equal to
                    the current cost. Therefore, it is never beneficial 
                    to visit it again.
                    """
                    if child not in visited:
                        q.append(child)
                        visited.add(child)

        return 0