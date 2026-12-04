class Solution:
    def lengthOfLastWord(self, s: str) -> int:
        count, seen = 0, False
        for i in reversed(range(len(s))):
            if not seen and s[i] != ' ':
                seen = True

            if seen:
                if s[i] == ' ':
                    return count
                count += 1
        
        return count

            