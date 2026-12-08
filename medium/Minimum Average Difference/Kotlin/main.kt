// Problem: Minimum Average Difference
// Link to the problem: https://leetcode.com/problems/minimum-average-difference/
class Solution {
    fun minimumAverageDifference(nums: IntArray): Int {
        val n: Int = nums.size
        var ans: Int = -1
        var a: Long = 0L
        var b: Long = 0L
        var d: Long = 100001L
        for (i: Int in 0 until n) {
            b += nums[i].toLong()
        }
        for (i: Int in 0 until n) {
            a += nums[i].toLong()
            val l: Long = a / (i + 1).toLong()
            val r: Long = if (i != n - 1) (b - a) / (n - i - 1).toLong() else 0L
            val c: Long = abs(l - r)
            if (c < d) {
                d = c
                ans = i
            }
        }
        return ans
    }
}