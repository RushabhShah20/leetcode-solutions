// Problem: Count Fertile Pyramids in a Land
// Link to the problem: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/
class Solution {
    fun countPyramids(grid: Array<IntArray>): Int {
        val n: Int = grid.size
        val m: Int = grid[0].size
        var a: Array<IntArray> = Array(n) { IntArray(m) }
        var ans: Int = 0
        for (i: Int in n - 1 downTo 0) {
            for (j: Int in 0 until m) {
                if (grid[i][j] == 0) {
                    a[i][j] = -1
                } else if (i == n - 1 || j == 0 || j == m - 1) {
                    a[i][j] = 0
                } else {
                    a[i][j] = minOf(a[i + 1][j - 1], minOf(a[i + 1][j], a[i + 1][j + 1])) + 1
                    ans += a[i][j]
                }
            }
        }
        for (i: Int in 0 until n) {
            for (j: Int in 0 until m) {
                if (grid[i][j] == 0) {
                    a[i][j] = -1
                } else if (i == 0 || j == 0 || j == m - 1) {
                    a[i][j] = 0
                } else {
                    a[i][j] = minOf(a[i - 1][j - 1], minOf(a[i - 1][j], a[i - 1][j + 1])) + 1
                    ans += a[i][j]
                }
            }
        }
        return ans
    }
}