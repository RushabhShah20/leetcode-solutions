# Problem: Minimum Number of Food Buckets to Feed the Hamsters
# Link to the problem: https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/
class Solution:
    def minimumBuckets(self, hamsters: str) -> int:
        n: int = len(hamsters)
        ans: int = 0
        i: int = 0
        while i < n:
            if hamsters[i] == "H":
                if i < n - 1 and hamsters[i + 1] == ".":
                    ans += 1
                    i += 2
                elif i > 0 and hamsters[i - 1] == ".":
                    ans += 1
                else:
                    return -1
            i += 1
        return ans
