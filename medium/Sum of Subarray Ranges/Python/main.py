# Problem: Sum of Subarray Ranges
# Link to the problem: https://leetcode.com/problems/sum-of-subarray-ranges/
class Solution:
    def subArrayRanges(self, nums: list[int]) -> int:
        n: int = len(nums)
        ans: int = 0
        st: list[int] = []
        for j in range(n + 1):
            while st and (j == n or nums[st[-1]] >= nums[j]):
                k = st.pop()
                i = st[-1] if st else -1
                ans -= nums[k] * (j - k) * (k - i)
            st.append(j)
        st.pop()
        for j in range(n + 1):
            while st and (j == n or nums[st[-1]] <= nums[j]):
                k = st.pop()
                i = st[-1] if st else -1
                ans += nums[k] * (j - k) * (k - i)
            st.append(j)
        return ans
