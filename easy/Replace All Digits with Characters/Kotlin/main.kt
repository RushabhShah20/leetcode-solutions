// Problem: Replace All Digits with Characters
// Link to the problem: https://leetcode.com/problems/replace-all-digits-with-characters/
class Solution {
    fun replaceDigits(s: String): String {
        val n: Int = s.length
        val t: CharArray = s.toCharArray()
        for (i: Int in 1 until n step 2) {
            t[i] = (t[i] - '0' + t[i - 1].code).toChar()
        }
        val ans: String = String(t)
        return ans
    }
}