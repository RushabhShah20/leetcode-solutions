// Problem: Ugly Number III
// Link to the problem: https://leetcode.com/problems/ugly-number-iii/
class Solution {
    public long gcd(final long a, final long b) {
        if (b == 0) {
            return a;
        }
        return gcd(b, a % b);
    }

    public long count(final long n, final long a, final long b, final long c, final long lab, final long lbc,
            final long lac, final long labc) {
        final long ans = n / a + n / b + n / c - n / lab - n / lbc - n / lac + n / labc;
        return ans;
    }

    public int nthUglyNumber(int n, int a, int b, int c) {
        final long gab = gcd(a, b), gbc = gcd(b, c), gac = gcd(a, c);
        final long lab = (long) a * (long) b / gab, lbc = (long) b * (long) c / gbc, lac = (long) a * (long) c / gac,
                labc = lab * (long) c / gcd(lab, c);
        long ans = 0, l = 1, r = 2000000000;
        while (l <= r) {
            final long m = l + (r - l) / 2;
            if (count(m, a, b, c, lab, lbc, lac, labc) >= n) {
                ans = m;
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        return (int) ans;
    }
}