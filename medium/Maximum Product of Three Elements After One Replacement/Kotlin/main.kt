// Problem: Maximum Product of Three Elements After One Replacement
// Link to the problem: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
class Solution {
    fun maxProduct(nums: IntArray): Long {
        val n: Int = nums.size
        var y: Long = 0
        var z: Long = 0
        for (i: Int in 0 until n) {
            val x: Long = abs(nums[i].toLong())
            if (x > z) {
                y = z
                z = x
            } else if (x > y) {
                y = x
            }
        }
        val ans: Long = y * z * 100000
        return ans
    }
}