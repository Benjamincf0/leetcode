class Solution:
    def convertToTitle(self, columnNumber: int) -> str:
        res = []

        print(chr(ord('A')-1))

        while columnNumber > 0:
            res.append(chr(ord('A')+((columnNumber-1)%26)))
            columnNumber-=1
            columnNumber//=26

        return ''.join(reversed(res))