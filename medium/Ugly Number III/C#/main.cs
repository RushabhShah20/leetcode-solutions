// Problem: Ugly Number III
// Link to the problem: https://leetcode.com/problems/ugly-number-iii/
public class Solution
{
    public long gcd(long a, long b)
    {
        if (b == 0)
        {
            return a;
        }
        return gcd(b, a % b);
    }
    public long count(long n, long a, long b, long c, long lab, long lbc, long lac, long labc)
    {
        long ans = n / a + n / b + n / c - n / lab - n / lbc - n / lac + n / labc;
        return ans;
    }
    public int NthUglyNumber(int n, int a, int b, int c)
    {
        long gab = gcd(a, b), gbc = gcd(b, c), gac = gcd(a, c);
        long lab = (long)a * (long)b / gab, lbc = (long)b * (long)c / gbc, lac = (long)a * (long)c / gac, labc = lab * (long)c / gcd(lab, c);
        long ans = 0, l = 1, r = 2000000000;
        while (l <= r)
        {
            long m = l + (r - l) / 2;
            if (count(m, a, b, c, lab, lbc, lac, labc) >= n)
            {
                ans = m;
                r = m - 1;
            }
            else
            {
                l = m + 1;
            }
        }
        return (int)ans;
    }
}