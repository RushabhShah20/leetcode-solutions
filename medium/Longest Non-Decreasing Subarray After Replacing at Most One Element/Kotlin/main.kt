// Problem: Longest Non-Decreasing Subarray After Replacing at Most One Element
// Link to the problem: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
class Solution {
    fun longestSubarray(nums: IntArray): Int {
        val n: Int = nums.size
        var ans: Int = 1
        var x: Int = 0
        var l: Int = 0
        while (l < n) {
            var r: Int = l
            while (r < n - 1 && nums[r] <= nums[r + 1]) {
                r++
            }
            val y: Int = r - l + 1
            ans = maxOf(ans, minOf(n, y + 1))
            if (l > 0 && (x == 1 || y == 1 || nums[l - 2] <= nums[l] || nums[l - 1] <= nums[l + 1])) {
                ans = maxOf(ans, x + y)
            }
            x = y
            l = r + 1
        }
        return ans;
    }
}