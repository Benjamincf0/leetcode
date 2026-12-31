class Solution:
    def validPalindrome(self, s: str) -> bool:
        deleted_char = False
        l, r = 0, len(s)-1

        while l < r:
            if s[l] == s[r]:
                l += 1
                r -= 1
            elif deleted_char:
                print("second shit")
                print(f"{s[:l+1]}\n{s[:r-1:-1]}")
                return False
            else:
                deleted_char = True
                if s[l+1] == s[r] and s[l] == s[r-1]:
                    print("gay")
                    if l+2 < len(s) and s[l+2] == s[r-1]:
                        l += 1
                    else:
                        r -= 1
                elif s[l+1] == s[r]:
                    l += 1
                elif s[l] == s[r-1]:
                    r -= 1
                else:
                    return False

        return True