// Problem: Find Center of Star Graph
// Link to the problem: https://leetcode.com/problems/find-center-of-star-graph/
class Solution {
    fun findCenter(edges: Array<IntArray>): Int {
        val a: Int = edges[0][1]
        val b: Int = edges[0][0]
        if (edges[1][1] == a || edges[1][0] == a) {
            return a
        } else {
            return b
        }
    }
}