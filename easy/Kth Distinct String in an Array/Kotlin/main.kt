// Problem: Kth Distinct String in an Array
// Link to the problem: https://leetcode.com/problems/kth-distinct-string-in-an-array/
class Solution {
    fun kthDistinct(arr: Array<String>, k: Int): String {
        var x: Int = k
        val n: Int = arr.size
        val m: MutableMap<String, Int> = HashMap<String, Int>()
        for (i: Int in 0 until n) {
            m[arr[i]] = m.getOrDefault(arr[i], 0) + 1
        }
        for (i: Int in 0 until n) {
            if (m[arr[i]] == 1) {
                x--
            }
            if (x == 0) {
                return arr[i]
            }
        }
        return ""
    }
}