# Problem: Kth Distinct String in an Array
# Link to the problem: https://leetcode.com/problems/kth-distinct-string-in-an-array/
class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        n: int = len(arr)
        m: dict[str, int] = {}
        for i in range(n):
            m[arr[i]] = m.get(arr[i], 0) + 1
        for i in range(n):
            if m[arr[i]] == 1:
                k -= 1
            if k == 0:
                return arr[i]
        return ""
