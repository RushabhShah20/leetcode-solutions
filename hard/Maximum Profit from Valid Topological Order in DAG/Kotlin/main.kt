// Problem: Maximum Profit from Valid Topological Order in DAG
// Link to the problem: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
class Solution {
    fun maxProfit(n: Int, edges: Array<IntArray>, score: IntArray): Int {
        val m: Int = edges.size
        val a: IntArray = IntArray(n)
        for (i: Int in 0 until m) {
            val u: Int = edges[i][0]
            val v: Int = edges[i][1]
            a[v] = a[v] or (1 shl u)
        }
        val b: IntArray = IntArray(1 shl n) { -1 }
        b[0] = 0
        for (i: Int in 0 until (1 shl n)) {
            if (b[i] == -1) {
                continue
            }
            var y: Int = 1
            var x: Int = i
            while (x > 0) {
                y += x and 1
                x = x shr 1
            }
            for (j: Int in 0 until n) {
                if ((i shr j) and 1 != 0 || (i and a[j]) != a[j]) {
                    continue
                }
                val k: Int = i or (1 shl j)
                b[k] = maxOf(b[k], b[i] + y * score[j])
            }
        }
        val ans: Int = b[(1 shl n) - 1]
        return ans
    }
}