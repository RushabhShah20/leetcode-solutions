// Problem: Second Largest Digit in a String
// Link to the problem: https://leetcode.com/problems/second-largest-digit-in-a-string/
class Solution {
    fun secondHighest(s: String): Int {
        val n: Int = s.length
        var ans: Int = -1
        var x: Int = -1
        for (i: Int in 0 until n) {
            val c: Char = s[i]
            if (c.isDigit()) {
                val y: Int = c - '0'
                if (y > x) {
                    ans = x
                    x = y
                } else if (y > ans && y < x) {
                    ans = y
                }
            }
        }
        return ans
    }
}