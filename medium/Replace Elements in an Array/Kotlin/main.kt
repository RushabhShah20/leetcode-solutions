// Problem: Replace Elements in an Array
// Link to the problem: https://leetcode.com/problems/replace-elements-in-an-array/
class Solution {
    fun arrayChange(nums: IntArray, operations: Array<IntArray>): IntArray {
        val n: Int = nums.size
        val k: Int = operations.size
        val mx: Int = 1000000
        var m: IntArray = IntArray(mx + 1);
        for (i: Int in 0 until n) {
            m[nums[i]] = i;
        }
        for (i: Int in 0 until k) {
            val x: Int = m[operations[i][0]]
            val y: Int = operations[i][1]
            nums[x] = y
            m[y] = x
        }
        return nums
    }
}