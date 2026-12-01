// Problem: Ugly Number III
// Link to the problem: https://leetcode.com/problems/ugly-number-iii/
class Solution {
    fun gcd(a: Long, b: Long): Long {
        if (b == 0L) {
            return a;
        }
        return gcd(b, a % b);
    }

    fun count(n: Long, a: Long, b: Long, c: Long, lab: Long, lbc: Long, lac: Long, labc: Long): Long {
        val ans: Long = n / a + n / b + n / c - n / lab - n / lbc - n / lac + n / labc;
        return ans;
    }

    fun nthUglyNumber(n: Int, a: Int, b: Int, c: Int): Int {
        val gab: Long = gcd(a.toLong(), b.toLong());
        val gbc: Long = gcd(b.toLong(), c.toLong());
        val gac: Long = gcd(a.toLong(), c.toLong());
        val lab: Long = a.toLong() * b.toLong() / gab;
        val lbc: Long = b.toLong() * c.toLong() / gbc;
        val lac: Long = a.toLong() * c.toLong() / gac;
        val labc: Long = lab * c.toLong() / gcd(lab, c.toLong());
        var ans: Long = 0;
        var l: Long = 1;
        var r: Long = 2000000000;
        while (l <= r) {
            val m: Long = l + (r - l) / 2;
            if (count(m, a.toLong(), b.toLong(), c.toLong(), lab, lbc, lac, labc) >= n) {
                ans = m;
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        return ans.toInt();
    }
}