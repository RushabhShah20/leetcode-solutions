// Problem: First Matching Character From Both Ends
// Link to the problem: https://leetcode.com/problems/first-matching-character-from-both-ends/
class Solution {
    fun firstMatchingIndex(s: String): Int {
        val n: Int = s.length
        for (i: Int in 0..(n shr 1)) {
            if (s[i] == s[n - i - 1]) {
                return i
            }
        }
        return -1
    }
}