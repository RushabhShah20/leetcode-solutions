# Problem: First Matching Character From Both Ends
# Link to the problem: https://leetcode.com/problems/first-matching-character-from-both-ends/
class Solution:
    def firstMatchingIndex(self, s: str) -> int:
        n: int = len(s)
        for i in range(0, (n >> 1) + 1):
            if s[i] == s[n - i - 1]:
                return i
        return -1
