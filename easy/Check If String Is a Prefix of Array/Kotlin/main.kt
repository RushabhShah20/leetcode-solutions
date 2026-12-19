// Problem: Check If String Is a Prefix of Array
// Link to the problem: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
class Solution {
    fun isPrefixString(s: String, words: Array<String>): Boolean {
        val n: Int = s.length
        val m: Int = words.size
        var i: Int = 0
        for (j: Int in 0 until m) {
            val x: Int = words[j].length
            for (k: Int in 0 until x) {
                if (i < n && words[j][k] == s[i]) {
                    i++
                } else {
                    return false
                }
            }
            if (i == n) {
                return true
            }
        }
        return false
    }
}