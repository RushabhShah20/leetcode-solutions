// Problem: Longest Arithmetic Sequence After Changing At Most One Element
// Link to the problem: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/
class Solution {
    fun longestArithmetic(nums: IntArray): Int {
        val n: Int = nums.size
        if (n <= 2) {
            return n
        }
        var ans: Int = 2
        val a: IntArray = IntArray(n) { 2 }
        val b: IntArray = IntArray(n) { 2 }
        for (i: Int in 2 until n) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                a[i] = a[i - 1] + 1
            }
        }
        for (i: Int in n - 3 downTo 0) {
            if (nums[i] - nums[i + 1] == nums[i + 1] - nums[i + 2]) {
                b[i] = b[i + 1] + 1
            }
        }
        for (i: Int in 0 until n) {
            ans = maxOf(ans, a[i], b[i])
            if (i == 0) {
                ans = maxOf(ans, 1 + b[i + 1])
            } else if (i == n - 1) {
                ans = maxOf(ans, 1 + a[i - 1])
            } else {
                ans = maxOf(ans, 1 + b[i + 1])
                ans = maxOf(ans, 1 + a[i - 1])
                if (((nums[i + 1] - nums[i - 1]) and 1) == 0) {
                    var x: Int = 1
                    var y: Int = 1
                    val z: Int = (nums[i + 1] - nums[i - 1]) shr 1
                    if (i >= 2 && nums[i - 1] - nums[i - 2] == z) {
                        x = a[i - 1]
                    }
                    if (i < n - 2 && nums[i + 2] - nums[i + 1] == z) {
                        y = b[i + 1]
                    }
                    ans = maxOf(ans, 1 + x + y)
                }
            }
        }
        return ans
    }
}