// Problem: Subsequence After One Replacement
// Link to the problem: https://leetcode.com/problems/subsequence-after-one-replacement/
class Solution {
    fun canMakeSubsequence(s: String, t: String): Boolean {
        val n: Int = s.length
        val m: Int = t.length
        if (n > m) {
            return false
        }
        var j: Int = 0
        var k: Int = 0
        for (i: Int in 0 until m) {
            if (s[j] == t[i]) {
                j++
            }
            j = maxOf(j, k + 1)
            if (s[k] == t[i]) {
                k++
            }
            if (j == n || k == n) {
                return true
            }
        }
        return false
    }
}