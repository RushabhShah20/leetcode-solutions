// Problem: Minimum Deletions for At Most K Distinct Characters
// Link to the problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
class Solution {
    fun minDeletion(s: String, k: Int): Int {
        val n: Int = s.length
        var a: IntArray = IntArray(26)
        for (i: Int in 0 until n) {
            a[s[i] - 'a']++
        }
        a.sort()
        var ans: Int = 0
        for (i: Int in 0 until 26 - k) {
            ans += a[i]
        }
        return ans
    }
}