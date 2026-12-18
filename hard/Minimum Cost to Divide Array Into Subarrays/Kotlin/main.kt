// Problem: Minimum Cost to Divide Array Into Subarrays
// Link to the problem: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/
class Solution {
    fun minimumCost(nums: IntArray, cost: IntArray, k: Int): Long {
        val n: Int = nums.size
        val a: LongArray = LongArray(n + 1)
        val b: LongArray = LongArray(n + 1)
        val c: LongArray = LongArray(n + 1)
        val d: IntArray = IntArray(n + 1)
        for (i: Int in 0 until n) {
            a[i + 1] = a[i] + nums[i]
            b[i + 1] = b[i] + cost[i]
        }
        var l: Int = 0
        var r: Int = 0
        d[r] = 0
        r++
        for (i: Int in 1..n) {
            val z: Long = a[i] + k
            while (r - l >= 2) {
                val x: Int = d[l]
                val y: Int = d[l + 1]
                if (c[y] - c[x] <= z * (b[y] - b[x])) {
                    l++
                } else {
                    break
                }
            }
            val j: Int = d[l]
            c[i] = c[j] + a[i] * (b[i] - b[j]) + k.toLong() * (b[n] - b[j])
            while (r - l >= 2) {
                val x: Int = d[r - 2]
                val y: Int = d[r - 1]
                if ((c[y] - c[x]) * (b[i] - b[y]) >= (c[i] - c[y]) * (b[y] - b[x])) {
                    r--
                } else {
                    break
                }
            }
            d[r] = i
            r++
        }
        val ans: Long = c[n]
        return ans
    }
}