// Problem: Find All Groups of Farmland
// Link to the problem: https://leetcode.com/problems/find-all-groups-of-farmland/
class Solution {
    fun findFarmland(land: Array<IntArray>): Array<IntArray> {
        val n: Int = land.size
        val m: Int = land[0].size
        val a: MutableList<IntArray> = mutableListOf()
        for (i: Int in 0 until n) {
            for (j: Int in 0 until m) {
                if (land[i][j] > 0) {
                    var x: Int = i
                    var y: Int = j
                    while (x < n && land[x][j] > 0) {
                        y = j
                        while (y < m && land[x][y] > 0) {
                            land[x][y] = 0
                            y++
                        }
                        x++
                    }
                    a.add(intArrayOf(i, j, x - 1, y - 1))
                }
            }
        }
        val ans: Array<IntArray> = a.toTypedArray()
        return ans
    }
}