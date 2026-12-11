class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        check = {}

        for x in s:
            if x not in check:
                check[x] = 1
            else:
                check[x] += 1
        
        for x in t:
            if x not in check:
                return False
            check[x] -= 1
            if check[x] == 0:
                del check[x]

        return len(check) == 0